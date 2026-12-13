// 功能：功能未能确认；函数体调用了 FUN_418d4800。
// 名称：buttons
// 地址：0x418d3a12
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::buttons() const */

void QDialogButtonBox::buttons(void)

{
  undefined4 *in_r0;
  int in_r1;
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(in_r1 + 4);
  piVar1 = (int *)(iVar2 + 0x100);
  *in_r0 = &QListData::shared_null;
  do {
    iVar3 = 0;
    while( true ) {
      if (*(int *)(*piVar1 + 0xc) - *(int *)(*piVar1 + 8) <= iVar3) break;
      iVar3 = iVar3 + 1;
      FUN_418d4800();
    }
    piVar1 = piVar1 + 1;
  } while ((int *)(iVar2 + 0x124) != piVar1);
  return;
}
