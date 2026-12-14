// 功能：实现 __nis_finddirectory：处理相关业务逻辑；调用 nis_local_host、calloc、FUN_00015ff4，操作全局量 DAT_00017951，根据条件分支处理，返回处理结果。
// 名称：__nis_finddirectory
// 地址：0x18374
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

fd_result * __nis_finddirectory(directory_obj *param_1,const_nis_name param_2)

{
  fd_result *pfVar1;
  nis_error nVar2;
  const_nis_name local_18;
  nis_name local_14;

  local_18 = param_2;
  local_14 = nis_local_host();
  pfVar1 = calloc(1,0x18);
  if (pfVar1 != (fd_result *)0x0) {
    nVar2 = FUN_00015ff4((param_1->do_servers).do_servers_val,(param_1->do_servers).do_servers_len,
                         0xc,&DAT_00017951,&local_18,0x17975,pfVar1,0x30000,0);
    if (nVar2 != NIS_SUCCESS) {
      pfVar1->status = nVar2;
    }
  }
  return pfVar1;
}
