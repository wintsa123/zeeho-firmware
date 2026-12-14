// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0fe、FUN_4186e10c、FUN_418c016c、QAbstractButton::isChecked，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418bfc6a
// 地址：0x418bfc6a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418bfc6a(int param_1)

{
  QAbstractButton *pQVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_1 + 0x44;
  pQVar1 = (QAbstractButton *)FUN_4186e0fe(iVar5);
  FUN_4186e10c(iVar5,0);
  if (*(char *)(param_1 + 0x4c) == '\0') {
    iVar4 = 0;
    while( true ) {
      if (*(int *)(*(int *)(param_1 + 0x40) + 0xc) - *(int *)(*(int *)(param_1 + 0x40) + 8) <= iVar4
         ) break;
      puVar2 = (undefined4 *)FUN_418c016c(param_1 + 0x40,iVar4);
      if (((QAbstractButton *)*puVar2 != pQVar1) &&
         (iVar3 = QAbstractButton::isChecked((QAbstractButton *)*puVar2), iVar3 != 0)) {
        puVar2 = (undefined4 *)FUN_418c016c(param_1 + 0x40,iVar4);
        FUN_4186e10c(iVar5,*puVar2);
        return;
      }
      iVar4 = iVar4 + 1;
    }
  }
  return;
}
