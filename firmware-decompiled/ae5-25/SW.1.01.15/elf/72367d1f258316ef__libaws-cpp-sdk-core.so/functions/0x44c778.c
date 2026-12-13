// 功能：功能未能确认；可见将 param_5 写入 iVar1 偏移 0x1c 处的操作。
// 名称：FUN_0044c778
// 地址：0x44c778
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044c778(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x1c) = param_5;
  *(undefined4 *)(iVar1 + 0x20) = param_3;
  *(undefined4 *)(iVar1 + 0x24) = param_4;
  FUN_0044c6f2(param_1,param_2);
  return;
}
