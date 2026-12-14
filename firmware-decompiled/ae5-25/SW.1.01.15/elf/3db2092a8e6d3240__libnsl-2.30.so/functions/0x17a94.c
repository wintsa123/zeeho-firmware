// 功能：实现 nis_ping：中止执行流程或报告断言失败；调用 abort、nis_lookup、FUN_00015ff4、nis_freeresult，使用字符串 "zotypes"，并访问全局量 LAB_00017b06，根据条件分支处理。
// 名称：nis_ping
// 地址：0x17a94
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "zotypes": Some values do not have unique names */

void nis_ping(const_nis_name __dirname,uint32_t __utime,nis_object *__dirobj)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  nis_result *__result;
  const_nis_name local_30;
  uint32_t uStack_2c;

  if (__dirname == (const_nis_name)0x0 && __dirobj == (nis_object *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (__dirobj == (nis_object *)0x0) {
    __result = nis_lookup(__dirname,0x20);
    if (((__result == (nis_result *)0x0) || (__result->status != NIS_SUCCESS)) ||
       (__dirobj = (__result->objects).objects_val, (__dirobj->zo_data).zo_type != DIRECTORY_OBJ))
    goto LAB_00017b06;
  }
  else {
    if ((__dirobj->zo_data).zo_type != DIRECTORY_OBJ) {
      __result = (nis_result *)0x0;
      goto LAB_00017b06;
    }
    __result = (nis_result *)0x0;
    if (__dirname == (const_nis_name)0x0) {
      __dirname = (__dirobj->zo_data).objdata_u.di_data.do_name;
      __result = (nis_result *)0x0;
    }
  }
  local_30 = __dirname;
  uStack_2c = __utime;
  if (1 < (__dirobj->zo_data).objdata_u.di_data.do_servers.do_servers_len) {
    iVar3 = 0x18;
    uVar2 = 1;
    do {
      iVar1 = (int)&((__dirobj->zo_data).objdata_u.di_data.do_servers.do_servers_val)->name + iVar3;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x18;
      FUN_00015ff4(iVar1,1,0x14,&DAT_000178e5,&local_30,xdr_void,0,0,0);
    } while (uVar2 < (__dirobj->zo_data).objdata_u.di_data.do_servers.do_servers_len);
  }
LAB_00017b06:
  nis_freeresult(__result);
  return;
}
