// 功能：实现 IPC_UnitTest_CbkFuncName_Handler：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffc8，返回处理结果。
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
