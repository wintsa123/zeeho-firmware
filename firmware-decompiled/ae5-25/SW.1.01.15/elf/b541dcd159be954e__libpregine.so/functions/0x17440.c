// 功能：功能未能确认；可见将 0xffffffc8 写入 param_1 偏移 4 处的操作。
// 名称：IPC_UnitTest_CbkFuncName_Handler
// 地址：0x17440
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_UnitTest_CbkFuncName_Handler(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x7c) == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc8;
    return 0;
  }
  uVar1 = (**(code **)(param_1 + 0x7c))(param_1 + 0x18);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
