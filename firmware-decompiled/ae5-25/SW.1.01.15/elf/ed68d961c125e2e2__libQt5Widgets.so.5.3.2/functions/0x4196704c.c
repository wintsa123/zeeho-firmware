// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4197048c、FUN_41970496、QGraphicsViewPrivate::updateInputMethodSensitivity，包含循环遍历，读写参数对象字段。
// 名称：FUN_4196704c
// 地址：0x4196704c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196704c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  for (iVar3 = 0; iVar1 = FUN_4197048c(param_1 + 0x100), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    piVar2 = (int *)FUN_41970496(param_1 + 0x100,iVar3);
    QGraphicsViewPrivate::updateInputMethodSensitivity(*(QGraphicsViewPrivate **)(*piVar2 + 4));
  }
  return;
}
