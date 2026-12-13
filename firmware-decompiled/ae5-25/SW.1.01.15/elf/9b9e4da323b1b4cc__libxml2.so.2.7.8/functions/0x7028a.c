// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x18 处的操作。
// 名称：FUN_0007028a
// 地址：0x7028a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0007028a(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = param_3;
  if (param_3 == 0) {
    param_3 = FUN_0006fea0();
    FUN_0006fef0(param_1,param_3);
    *(int *)(param_1 + 0x18) = param_3;
  }
  FUN_000700a8(param_1,param_2,0,param_3,0xffffffff,param_4,iVar1);
  return;
}
