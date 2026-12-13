// 功能：功能未能确认；可见将 3 写入 param_1 偏移 0x40 处的操作。
// 名称：FUN_0004e8a0
// 地址：0x4e8a0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004e8a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x40) = 3;
  iVar1 = FUN_0004e350();
  if (iVar1 == 0) {
    FUN_0004e878(param_1,param_2,param_3);
    return;
  }
  return;
}
