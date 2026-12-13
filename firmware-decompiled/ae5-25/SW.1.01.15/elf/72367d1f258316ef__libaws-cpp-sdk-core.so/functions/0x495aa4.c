// 功能：功能未能确认；可见调用方 s2n_connection_new。
// 名称：FUN_00495aa4
// 地址：0x495aa4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined * FUN_00495aa4(void)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = FUN_004e2ce8();
  if (iVar1 == 0) {
    iVar1 = FUN_0050dd28();
    if (iVar1 == 0) {
      puVar2 = &DAT_00689730;
    }
    else {
      puVar2 = &DAT_00689830;
    }
  }
  else {
    puVar2 = &DAT_00689930;
  }
  return puVar2;
}
