// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x18 处的操作。
// 名称：FUN_00083650
// 地址：0x83650
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00083650(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  if (param_3 == 0) {
    param_3 = FUN_000831d8();
    FUN_00083234(param_1,param_3);
    *(int *)(param_1 + 0x18) = param_3;
  }
  FUN_0008341c(param_1,param_2,0,param_3,0xffffffff,param_4);
  return;
}
