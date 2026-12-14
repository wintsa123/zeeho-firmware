// 功能：实现 nis_checkpoint：处理相关业务逻辑；调用 calloc、nis_lookup、free、nis_freeresult、FUN_00015ff4，使用字符串 "zotypes"，并访问全局量 DAT_0001741d，根据条件分支处理。
// 名称：nis_checkpoint
// 地址：0x17b44
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_result * nis_checkpoint(const_nis_name __dirname)

{
  nis_result *__ptr;
  nis_result *__result;
  int iVar1;
  nis_object *pnVar2;
  uint uVar3;
  int iVar4;
  const_nis_name local_44 [2];
  nis_error local_3c;
  int iStack_38;
  int local_34;

  local_44[0] = __dirname;
  __ptr = calloc(1,0x24);
  if (__ptr != (nis_result *)0x0) {
    if (local_44[0] != (const_nis_name)0x0) {
      __result = nis_lookup(local_44[0],0x40);
      if (__result->status != NIS_SUCCESS) {
        free(__ptr);
        return __result;
      }
      pnVar2 = (__result->objects).objects_val;
      if ((pnVar2->zo_data).zo_type != DIRECTORY_OBJ) {
        nis_freeresult(__result);
        __ptr->status = NIS_INVALIDOBJ;
        return __ptr;
      }
      if ((pnVar2->zo_data).objdata_u.di_data.do_servers.do_servers_len != 0) {
        uVar3 = 0;
        iVar4 = 0;
        do {
          local_3c = NIS_SUCCESS;
          iStack_38 = 0;
          local_34 = 0;
          iVar1 = FUN_00015ff4((int)&((((__result->objects).objects_val)->zo_data).objdata_u.di_data
                                      .do_servers.do_servers_val)->name + iVar4,1,0x13,&DAT_0001741d
                               ,local_44,0x17905,&local_3c,0,0);
          if (iVar1 == 0) {
            __ptr->status = local_3c;
            __ptr->zticks = __ptr->zticks + iStack_38;
            __ptr->dticks = __ptr->dticks + local_34;
          }
          else {
            __ptr->status = NIS_RPCERROR;
          }
          uVar3 = uVar3 + 1;
          iVar4 = iVar4 + 0x18;
        } while (uVar3 < (((__result->objects).objects_val)->zo_data).objdata_u.di_data.do_servers.
                         do_servers_len);
      }
      nis_freeresult(__result);
      return __ptr;
    }
    __ptr->status = NIS_NOSUCHNAME;
  }
  return __ptr;
}
