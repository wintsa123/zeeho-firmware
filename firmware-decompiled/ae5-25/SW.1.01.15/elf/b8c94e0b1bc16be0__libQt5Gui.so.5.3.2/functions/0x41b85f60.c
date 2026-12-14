// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7e5dc，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b85f60
// 地址：0x41b85f60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b85f60(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *param_1;
  while (iVar1 = FUN_41b7e5dc(param_2,uVar2,param_1[-1]), iVar1 != 0) {
    *param_1 = param_1[-1];
    param_1 = param_1 + -1;
  }
  *param_1 = uVar2;
  return;
}
