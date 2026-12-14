// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0007c928
// 地址：0x7c928
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007c928(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  *(char *)(iVar2 + 0x1b) = (char)uVar1;
  *(char *)(iVar2 + 0x18) = (char)((uint)uVar1 >> 0x18);
  *(char *)(iVar2 + 0x19) = (char)((uint)uVar1 >> 0x10);
  *(char *)(iVar2 + 0x1a) = (char)((uint)uVar1 >> 8);
  return;
}
