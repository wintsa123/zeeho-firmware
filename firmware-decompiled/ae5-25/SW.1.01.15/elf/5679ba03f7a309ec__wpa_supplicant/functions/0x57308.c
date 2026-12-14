// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、timeout、FUN_000548e4、u，使用字符串 "Client discoverability remain-awake completed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00057308
// 地址：0x57308
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00057308(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if (*(int *)(param_1 + 0x57c) == param_2) {
    FUN_00054846(param_1,"Client discoverability remain-awake completed",*(int *)(param_1 + 0x57c),
                 param_3,param_1,param_2,param_3);
    *(undefined4 *)(param_1 + 0x57c) = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x490);
    if (iVar1 == param_2) {
      FUN_00054846(param_1,"Starting Listen timeout(%u,%u) on freq=%u based on callback",
                   *(undefined4 *)(param_1 + 0x494),*(undefined4 *)(param_1 + 0x498),iVar1,param_2,
                   param_3);
      *(undefined4 *)(param_1 + 0x4a0) = 1;
      *(int *)(param_1 + 0x4a4) = iVar1;
      if ((*(int *)(param_1 + 0x494) != 0) || (*(int *)(param_1 + 0x498) != 0)) {
        FUN_000548e4(param_1,*(int *)(param_1 + 0x494),*(int *)(param_1 + 0x498) + 20000);
      }
      *(undefined4 *)(param_1 + 0x490) = 0;
    }
    else {
      FUN_00054846(param_1,
                   "Unexpected listen callback for freq=%u duration=%u (pending_listen_freq=%u)",
                   param_2,param_3,iVar1,param_2,param_3);
    }
  }
  return;
}
