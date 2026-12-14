// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2742e，读写参数对象字段，返回处理结果。
// 名称：FUN_41b3f9e2
// 地址：0x41b3f9e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b3f9e2(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 4);
  iVar1 = FUN_41b2742e(iVar2 + 0x9c,*(undefined4 *)(param_2 + 0xc),0,param_4,param_4);
  *param_1 = iVar2;
  param_1[1] = iVar1;
  return param_1;
}
