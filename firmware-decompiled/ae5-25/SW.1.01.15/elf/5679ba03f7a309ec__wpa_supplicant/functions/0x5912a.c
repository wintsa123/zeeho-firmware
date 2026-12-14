// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053cd6，根据条件分支处理，返回处理结果。
// 名称：FUN_0005912a
// 地址：0x5912a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005912a(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00053cd6();
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(iVar1 + 0x1a8) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
