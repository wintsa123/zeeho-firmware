// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418e70b8、FUN_418dc6c0、FUN_41912c6a、FUN_4189290c，读写参数对象字段，返回处理结果。
// 名称：FUN_41912d48
// 地址：0x41912d48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41912d48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_14;

  uStack_14 = param_2;
  piVar1 = (int *)FUN_418e70b8(param_2,0,param_3,param_4,param_1);
  iVar2 = *piVar1;
  FUN_418dc6c0(&uStack_14,param_2,1,0xffffffff);
  uVar3 = FUN_41912c6a(param_1 + iVar2 * 0x20 + 0x14,&uStack_14,param_3);
  FUN_4189290c(&uStack_14);
  return uVar3;
}
