// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008451a，根据条件分支处理，返回处理结果。
// 名称：FUN_000855b6
// 地址：0x855b6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000855b6(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0008451a();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x110);
  }
  return uVar2;
}
