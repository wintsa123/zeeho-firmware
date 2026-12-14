// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b17f96、QChar::category、QChar::joiningType，操作全局量 LAB_41b18004，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b17fe2
// 地址：0x41b17fe2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b17fe2(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;

  while (0 < param_2) {
    uVar1 = FUN_41b17f96(*param_1,param_2 + -1);
    iVar2 = QChar::category((uint)uVar1);
    if (iVar2 != 0) goto LAB_41b18004;
    param_2 = param_2 + -1;
  }
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
LAB_41b18004:
    uVar1 = FUN_41b17f96(*param_1,param_2 + -1);
    iVar2 = QChar::joiningType((uint)uVar1);
    if (iVar2 - 1U < 2) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
