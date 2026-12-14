// 功能：实现 nis_lookup：查询、读取或获取所需数据；调用 calloc、strlen、nis_getnames、__prepare_niscall、nis_freenames，使用字符串 "zotypes"，并访问全局量 DAT_0001b014，根据条件分支处理。
// 名称：nis_lookup
// 地址：0x16618
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_result * nis_lookup(const_nis_name name,uint flags)

{
  uint32_t uVar1;
  xdrproc_t pxVar2;
  nis_result *__objp;
  nis_error nVar3;
  directory_obj *pdVar4;
  size_t sVar5;
  int iVar6;
  undefined4 uVar7;
  nis_object *pnVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  undefined1 local_b0 [16];
  nis_name *local_a0;
  nis_name *local_9c;
  nis_name *local_98;
  directory_obj **local_94;
  int local_90;
  int local_8c;
  undefined4 *local_88;
  xdrproc_t local_84;
  directory_obj *local_7c;
  nis_name local_78;
  undefined4 local_74;
  char *local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  int local_64 [16];

  puVar12 = (uint *)local_b0;
  __objp = calloc(1,0x24);
  local_78 = (const_nis_name)0x0;
  local_74 = 0;
  if (__objp == (nis_result *)0x0) {
    return (nis_result *)0x0;
  }
  if (((flags & 0x40) == 0) || (sVar5 = strlen(name), name[sVar5 - 1] == '.')) {
    local_98 = &local_78;
    local_78 = name;
  }
  else {
    local_98 = nis_getnames(name);
    if (local_98 == (nis_name *)0x0) {
      __objp->status = NIS_NAMEUNREACHABLE;
      return __objp;
    }
    name = *local_98;
  }
  local_9c = &local_78;
  local_88 = &DAT_0001b014;
  local_94 = &local_7c;
  local_84 = _xdr_nis_result + 1;
  local_a0 = local_98;
  local_8c = 0;
  local_70 = name;
  do {
    local_7c = (directory_obj *)0x0;
    local_6c = 0;
    uStack_68 = 0;
    nVar3 = __prepare_niscall(local_70,local_94,local_64,flags);
    if (nVar3 != NIS_SUCCESS) {
LAB_00016824:
      __objp->status = nVar3;
LAB_000167e6:
      if (local_98 != local_9c) {
        nis_freenames(local_98);
      }
      return __objp;
    }
    puVar10 = (undefined4 *)((int)puVar12 + 8);
    local_90 = 0;
    while( true ) {
      while( true ) {
        while( true ) {
          iVar6 = local_64[0];
          uVar7 = local_88[1];
          puVar11 = *(undefined4 **)(local_64[0] + 4);
          *puVar10 = *local_88;
          puVar10[1] = uVar7;
          pxVar2 = local_84;
          puVar12[1] = (uint)__objp;
          *puVar12 = (uint)pxVar2;
          pdVar4 = (directory_obj *)(*(code *)*puVar11)(iVar6,1,&LAB_00017810_1,&local_70);
          if (pdVar4 == (directory_obj *)0x0) break;
          if ((flags & 4) == 0) {
            __nisbind_destroy(local_64);
            nis_free_directory(local_7c);
            __objp->status = NIS_RPCERROR;
            goto LAB_000167e6;
          }
          local_8c = 0;
        }
        nVar3 = __objp->status;
        if (nVar3 != NIS_SUCCESS) break;
        pnVar8 = (__objp->objects).objects_val;
        if (((pnVar8->zo_data).zo_type != LINK_OBJ) || ((flags & 1) == 0)) goto LAB_00016828;
        if (0x10 < local_90) {
          __objp->status = NIS_LINKNAMEERROR;
          __nisbind_destroy(local_64);
          nis_free_directory(local_7c);
          nVar3 = __objp->status;
          if (NIS_PARTIAL < nVar3) {
            if (nVar3 == NIS_UNAVAIL) goto LAB_000167e6;
            goto LAB_0001687c;
          }
          if (0x16 < nVar3 - NIS_NOTFOUND) goto LAB_000167e6;
          goto LAB_0001687c;
        }
        pcVar9 = (pnVar8->zo_data).objdata_u.li_data.li_name;
        local_90 = local_90 + 1;
        local_8c = 1;
        sVar5 = strlen(pcVar9);
        iVar6 = -(sVar5 + 8 & 0xfffffff8);
        puVar10 = (undefined4 *)((int)puVar12 + iVar6 + 8);
        local_70 = memcpy((void *)((int)puVar12 + iVar6 + 0x10),pcVar9,sVar5 + 1);
        xdr_free(local_84,(char *)__objp);
        uVar1 = *(uint32_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        __objp->dticks = 0;
        __objp->aticks = uVar1;
        __objp->status = NIS_SUCCESS;
        (__objp->objects).objects_len = uVar1;
        (__objp->objects).objects_val =
             *(nis_object **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        (__objp->cookie).n_len = *(u_int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        (__objp->cookie).n_bytes = (char *)0x0;
        __objp->zticks = uVar1;
        __objp->aticks = 0;
        __objp->cticks = uVar1;
        puVar12 = (uint *)((int)puVar12 + iVar6);
      }
      if (nVar3 != NIS_NOSUCHNAME && (nVar3 & ~NIS_CACHEEXPIRED) != NIS_SYSTEMERROR) break;
      if (local_8c == 0) {
        iVar6 = __nisbind_next();
        if (iVar6 == 0) goto LAB_000167c8;
        pcVar9 = (char *)FUN_00018b90(local_70);
        sVar5 = strlen(pcVar9);
        iVar6 = -(sVar5 + 8 & 0xfffffff8);
        local_70 = memcpy((void *)((int)puVar12 + iVar6 + 0x10),pcVar9,sVar5 + 1);
        if ((*local_70 == '.') && (local_70[1] == '\0')) {
          __objp->status = NIS_NAMEUNREACHABLE;
          goto LAB_000167e6;
        }
        __nisbind_destroy(local_64);
        nis_free_directory(local_7c);
        local_7c = (directory_obj *)0x0;
        nVar3 = __prepare_niscall(local_70,local_94,local_64,flags);
        if (nVar3 != NIS_SUCCESS) goto LAB_00016824;
        puVar10 = (undefined4 *)((int)puVar12 + iVar6 + 8);
        puVar12 = (uint *)((int)puVar12 + iVar6);
      }
      else {
        __nisbind_destroy(local_64);
        nis_free_directory(local_7c);
        pcVar9 = local_70;
        *puVar12 = flags & 0xffffffdf;
        local_7c = pdVar4;
        iVar6 = FUN_00016070(pcVar9,1,local_94,local_64);
        if (iVar6 != 0) goto LAB_000167e6;
LAB_000167c8:
        while (iVar6 = __nisbind_connect(local_64), iVar6 != 0) {
          iVar6 = __nisbind_next(local_64);
          if (iVar6 != 0) {
            nis_free_directory(local_7c);
            goto LAB_000167e6;
          }
        }
      }
    }
LAB_00016828:
    __nisbind_destroy(local_64);
    nis_free_directory(local_7c);
    nVar3 = __objp->status;
    if (nVar3 < NIS_TOOMANYATTRS) {
      if (0x16 < nVar3 - NIS_NOTFOUND) goto LAB_000167e6;
    }
    else if (nVar3 == NIS_UNAVAIL) goto LAB_000167e6;
    if (local_90 != 0) {
LAB_0001687c:
      free(local_70);
      __objp->status = NIS_LINKNAMEERROR;
      goto LAB_000167e6;
    }
    local_a0 = local_a0 + 1;
    if (*local_a0 == (char *)0x0) goto LAB_000167e6;
    local_70 = *local_a0;
  } while( true );
}
