// 功能：实现 nis_list：处理相关业务逻辑；调用 malloc、__create_ib_request、strlen、nis_getnames、free，使用字符串 "zotypes"，并访问全局量 LAB_00016e36，按多分支选择处理路径。
// 名称：nis_list
// 地址：0x16b4c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_result * nis_list(const_nis_name __name,uint __flags,__callback *__callback,void *__userdata)

{
  uint32_t uVar1;
  nis_result *__result;
  ib_request *__req;
  nis_error nVar2;
  int iVar3;
  size_t sVar4;
  nis_name *ppcVar5;
  nis_object *pnVar6;
  nis_result *pnVar7;
  undefined4 uVar8;
  nis_attr *pnVar9;
  u_int uVar10;
  nis_server *pnVar11;
  nstype nVar12;
  char *pcVar13;
  undefined4 *puVar14;
  bool bVar15;
  undefined4 *puVar16;
  undefined4 local_b8 [2];
  nis_name *local_b0;
  uint local_ac;
  undefined4 *local_a8;
  undefined4 local_a4;
  nis_result *local_a0;
  __callback *local_9c;
  undefined4 *local_98;
  nis_name *local_94;
  uint local_90;
  int local_8c;
  void *local_88;
  undefined4 *local_84;
  int local_80;
  int local_7c;
  undefined1 auStack_78 [4];
  void *local_74;
  directory_obj *local_70;
  nis_name local_6c;
  undefined4 uStack_68;
  int local_64 [16];

  local_9c = __callback;
  local_88 = __userdata;
  __result = malloc(0x24);
  local_6c = (char *)0x0;
  uStack_68 = 0;
  local_74 = (void *)0x0;
  if (__result != (nis_result *)0x0) {
    if ((__name == (const_nis_name)0x0) ||
       (__req = (ib_request *)__create_ib_request(__name,__flags), __req == (ib_request *)0x0)) {
      nVar2 = NIS_BADNAME;
      goto LAB_00016e36;
    }
    pcVar13 = __req->ibr_name;
    if (((int)(__flags << 0x19) < 0) && (sVar4 = strlen(pcVar13), pcVar13[sVar4 - 1] != '.')) {
      ppcVar5 = nis_getnames(pcVar13);
      local_b0 = ppcVar5;
      free(__req->ibr_name);
      __req->ibr_name = (nis_name)0x0;
      if (ppcVar5 == (nis_name *)0x0) {
        nVar2 = NIS_BADNAME;
        nis_free_request(__req);
LAB_00016e36:
        nis_freeresult((nis_result *)0x0);
        pnVar6 = *(nis_object **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        (__result->objects).objects_len = 0;
        (__result->objects).objects_val = pnVar6;
        (__result->cookie).n_len = *(u_int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        (__result->cookie).n_bytes = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        __result->status = nVar2;
        __result->zticks = 0;
        __result->dticks = (uint32_t)pnVar6;
        __result->aticks = 0;
        __result->cticks = (uint32_t)pnVar6;
        return __result;
      }
      pcVar13 = strdup(*local_b0);
      __req->ibr_name = pcVar13;
      if (pcVar13 == (char *)0x0) {
        nVar2 = NIS_NOMEMORY;
        nis_freenames(local_b0);
        nis_free_request(__req);
        goto LAB_00016e36;
      }
    }
    else {
      local_b0 = &local_6c;
      local_6c = pcVar13;
    }
    local_94 = &local_6c;
    local_a8 = &DAT_0001b01c;
    local_ac = __flags & 0xffffffdf;
    local_80 = 0;
    local_7c = 0;
    local_a0 = (nis_result *)0x0;
    local_a4 = 0x1779d;
    local_90 = __flags;
    do {
      uVar1 = *(uint32_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_70 = (directory_obj *)0x0;
      __result->dticks = 0;
      __result->aticks = uVar1;
      __result->status = NIS_SUCCESS;
      (__result->objects).objects_len = uVar1;
      (__result->objects).objects_val =
           *(nis_object **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      (__result->cookie).n_len = *(u_int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      (__result->cookie).n_bytes = (char *)0x0;
      __result->zticks = uVar1;
      __result->aticks = 0;
      __result->cticks = uVar1;
      nVar2 = FUN_00016070(__req->ibr_name,(__req->ibr_srch).ibr_srch_val != (nis_attr *)0x0,
                           &local_70,local_64,local_ac);
      pnVar7 = local_a0;
      if (nVar2 != NIS_SUCCESS) {
        __result->status = nVar2;
        free(local_74);
LAB_00016c2a:
        if (local_b0 != local_94) {
          nis_freenames(local_b0);
        }
        nis_free_request(__req);
        nis_freeresult(pnVar7);
        return __result;
      }
      while (iVar3 = __nisbind_connect(local_64), iVar3 != 0) {
        iVar3 = __nisbind_next(local_64);
        pnVar7 = local_a0;
        if (iVar3 != 0) {
          __result->status = NIS_NAMEUNREACHABLE;
          __nisbind_destroy(local_64);
          nis_free_directory(local_70);
          free(local_74);
          goto LAB_00016c2a;
        }
      }
      if (local_9c == (__callback *)0x0) {
        local_84 = (undefined4 *)0x0;
      }
      else {
        local_84 = (undefined4 *)FUN_00019c58(local_9c,local_88,local_90);
        pnVar11 = (nis_server *)*local_84;
        (__req->ibr_cbhost).ibr_cbhost_len = 1;
        (__req->ibr_cbhost).ibr_cbhost_val = pnVar11;
      }
      local_98 = local_b8;
      bVar15 = false;
      local_8c = 0;
LAB_00016cb2:
      iVar3 = local_64[0];
      puVar14 = local_98;
      uVar8 = local_a8[1];
      puVar16 = *(undefined4 **)(local_64[0] + 4);
      *local_98 = *local_a8;
      puVar14[1] = uVar8;
      iVar3 = (*(code *)*puVar16)(iVar3,5,0x17845,__req,local_a4,__result);
      puVar14 = local_84;
      if (iVar3 == 0) {
        puVar16 = (undefined4 *)__result->status;
        switch(puVar16) {
        case (undefined4 *)0x0:
        case (undefined4 *)0x1:
        case (undefined4 *)0x1a:
          if (((((__result->objects).objects_val)->zo_data).zo_type != LINK_OBJ) ||
             (-1 < (int)(local_90 << 0x1f))) {
            if (((uint)(puVar16 == (undefined4 *)0x1a) & local_90 >> 1) == 0) {
              if ((local_90 & 10) == 10) {
                if (local_a0 == (nis_result *)0x0) {
                  local_98 = puVar16;
                  pnVar7 = malloc(0x24);
                  if (pnVar7 != (nis_result *)0x0) {
                    pnVar7->status = (nis_error)local_98;
                    local_a0 = __result;
                    goto LAB_00016f8a;
                  }
                  __result->status = NIS_NOMEMORY;
                  local_a0 = pnVar7;
                }
                else {
                  pnVar6 = realloc((local_a0->objects).objects_val,
                                   ((local_a0->objects).objects_len +
                                   (__result->objects).objects_len) * 0x40);
                  if (pnVar6 != (nis_object *)0x0) {
                    uVar10 = (__result->objects).objects_len;
                    (local_a0->objects).objects_val = pnVar6;
                    memcpy(pnVar6 + (local_a0->objects).objects_len,(__result->objects).objects_val,
                           uVar10 << 6);
                    pnVar6 = (__result->objects).objects_val;
                    (local_a0->objects).objects_len =
                         (local_a0->objects).objects_len + (__result->objects).objects_len;
                    (__result->objects).objects_len = 0;
                    free(pnVar6);
                    nVar2 = __result->status;
                    (__result->objects).objects_val = (nis_object *)0x0;
                    local_a0->status = nVar2;
                    xdr_free(_xdr_nis_result + 1,(char *)__result);
                    pnVar7 = __result;
LAB_00016f8a:
                    iVar3 = __follow_path(&local_74,auStack_78,__req,local_64);
                    __result = pnVar7;
                    if (iVar3 != 0) {
                      uVar1 = *(uint32_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                      pnVar7->dticks = 0;
                      pnVar7->aticks = uVar1;
                      pnVar7->status = NIS_SUCCESS;
                      (pnVar7->objects).objects_len = uVar1;
                      (pnVar7->objects).objects_val =
                           *(nis_object **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                      (pnVar7->cookie).n_len =
                           *(u_int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                      (pnVar7->cookie).n_bytes = (char *)0x0;
                      pnVar7->zticks = uVar1;
                      pnVar7->aticks = 0;
                      pnVar7->cticks = uVar1;
                      if (iVar3 == 0xd) {
                        local_a0->status = NIS_NOMEMORY;
                      }
                      goto LAB_00016eca;
                    }
                    goto joined_r0x00016f20;
                  }
                  __result->status = NIS_NOMEMORY;
                }
LAB_00016fda:
                pnVar7 = local_a0;
                __nisbind_destroy(local_64);
                nis_free_directory(local_70);
                free(local_74);
                if (puVar14 != (undefined4 *)0x0) {
                  FUN_00019e78(puVar14);
                  (__req->ibr_cbhost).ibr_cbhost_len = 0;
                  (__req->ibr_cbhost).ibr_cbhost_val = (nis_server *)0x0;
                }
                goto LAB_00016c2a;
              }
            }
            else {
              iVar3 = __follow_path(&local_74,auStack_78,__req,local_64);
              if (iVar3 == 0) goto LAB_00016da8;
              puVar14 = local_84;
              if (iVar3 == 0xd) {
                __result->status = NIS_NOMEMORY;
              }
            }
LAB_00016eca:
            local_8c = local_8c + 1;
            goto joined_r0x00016f20;
          }
          free(__req->ibr_name);
          __req->ibr_name = (nis_name)0x0;
          if (local_7c < 0x11) {
            pnVar6 = (__result->objects).objects_val;
            local_7c = local_7c + 1;
            pcVar13 = strdup((pnVar6->zo_data).objdata_u.li_data.li_name);
            __req->ibr_name = pcVar13;
            if (pcVar13 == (char *)0x0) goto LAB_0001701c;
            nVar12 = (pnVar6->zo_data).objdata_u.di_data.do_type;
            if ((nVar12 != UNKNOWN) && ((__req->ibr_srch).ibr_srch_len == 0)) {
              pnVar9 = (nis_attr *)(pnVar6->zo_data).objdata_u.di_data.do_servers.do_servers_len;
              (__req->ibr_srch).ibr_srch_len = nVar12;
              (__req->ibr_srch).ibr_srch_val = pnVar9;
            }
LAB_00016da8:
            xdr_free(_xdr_nis_result + 1,(char *)__result);
            uVar1 = *(uint32_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            bVar15 = true;
            __result->dticks = 0;
            __result->aticks = uVar1;
            __result->status = NIS_SUCCESS;
            (__result->objects).objects_len = uVar1;
            (__result->objects).objects_val =
                 *(nis_object **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            (__result->cookie).n_len = *(u_int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            (__result->cookie).n_bytes = (char *)0x0;
            __result->zticks = uVar1;
            __result->aticks = 0;
            __result->cticks = uVar1;
            goto LAB_00016cb2;
          }
          break;
        default:
          if (bVar15) goto joined_r0x00016f20;
          free(__req->ibr_name);
          __req->ibr_name = (nis_name)0x0;
          if (local_7c == 0) {
            local_80 = local_80 + 1;
            if (local_b0[local_80] == (char *)0x0) {
              puVar14 = local_84;
              goto LAB_00016eca;
            }
            pcVar13 = strdup(local_b0[local_80]);
            __req->ibr_name = pcVar13;
            if (pcVar13 == (char *)0x0) {
LAB_0001701c:
              __result->status = NIS_NOMEMORY;
              puVar14 = local_84;
              goto LAB_00016fda;
            }
            bVar15 = true;
            goto LAB_00016cb2;
          }
          break;
        case (undefined4 *)0x8:
        case (undefined4 *)0xc:
        case (undefined4 *)0x14:
          if (bVar15) goto joined_r0x00016f20;
          iVar3 = __nisbind_next(local_64);
          puVar14 = local_84;
          if (iVar3 != 0) goto LAB_00016eca;
          do {
            iVar3 = __nisbind_connect(local_64);
            if (iVar3 == 0) {
              local_84 = puVar14;
              goto LAB_00016cb2;
            }
            iVar3 = __nisbind_next(local_64);
          } while (iVar3 == 0);
          local_8c = local_8c + 1;
          local_84 = puVar14;
          goto LAB_00016cb2;
        case (undefined4 *)0x13:
          if (local_84 == (undefined4 *)0x0) goto LAB_00016df2;
          FUN_00019ae8(local_64,&__result->cookie,local_84);
          __result->status = puVar14[4];
          if ((int)(local_90 << 0x1c) < 0) {
            iVar3 = __follow_path(&local_74,auStack_78,__req,local_64);
            if (iVar3 == 0) goto LAB_00016de6;
            if (iVar3 == 0xd) {
              __result->status = NIS_NOMEMORY;
            }
          }
          local_8c = local_8c + 1;
          goto LAB_00016de6;
        }
        local_8c = local_8c + 1;
        __result->status = NIS_LINKNAMEERROR;
        puVar14 = local_84;
        goto joined_r0x00016f20;
      }
      __result->status = NIS_RPCERROR;
joined_r0x00016f20:
      if (puVar14 != (undefined4 *)0x0) {
LAB_00016de6:
        FUN_00019e78(puVar14);
        (__req->ibr_cbhost).ibr_cbhost_len = 0;
        (__req->ibr_cbhost).ibr_cbhost_val = (nis_server *)0x0;
      }
LAB_00016df2:
      __nisbind_destroy(local_64);
      nis_free_directory(local_70);
      pnVar7 = local_a0;
    } while (local_8c == 0);
    free(local_74);
    if (local_b0 != local_94) {
      nis_freenames(local_b0);
    }
    nis_free_request(__req);
    if (pnVar7 != (nis_result *)0x0) {
      nis_freeresult(__result);
      __result = pnVar7;
    }
  }
  return __result;
}
