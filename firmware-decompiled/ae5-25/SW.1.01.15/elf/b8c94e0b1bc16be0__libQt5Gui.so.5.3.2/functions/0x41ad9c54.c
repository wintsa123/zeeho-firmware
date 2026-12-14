// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad9c3a、FUN_41ad82a4，读写参数对象字段，返回处理结果。
// 名称：FUN_41ad9c54
// 地址：0x41ad9c54
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ad9c54(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_41ad9c3a(&uStack_14,param_1 + 1,param_3,param_4,param_1);
  iVar1 = *(int *)(*param_1 + 8);
  iVar2 = *(int *)(*param_1 + 0xc);
  FUN_41ad82a4(&uStack_14);
  return iVar2 - iVar1;
}
