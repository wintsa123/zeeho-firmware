// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b17f96、QChar::category、QChar::joiningType，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b17fa0
// 地址：0x41b17fa0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b17fa0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 extraout_r2;
  int iVar2;

  while( true ) {
    iVar2 = *(int *)(*param_1 + 4);
    if (iVar2 <= param_2) break;
    uVar1 = FUN_41b17f96(*param_1,param_2,param_3,iVar2,param_4);
    iVar2 = QChar::category((uint)uVar1);
    param_3 = extraout_r2;
    if (iVar2 != 0) break;
    param_2 = param_2 + 1;
  }
  iVar2 = *(int *)(*param_1 + 4);
  if (param_2 != iVar2) {
    uVar1 = FUN_41b17f96(*param_1,param_2,param_3,iVar2,param_4);
    iVar2 = QChar::joiningType((uint)uVar1);
    if ((iVar2 != 0) && (iVar2 != 5)) {
      return 1;
    }
  }
  return 0;
}
