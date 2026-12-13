// 功能：功能未能确认；函数体调用了 FUN_4158565c、FUN_415835ec。
// 名称：indexes
// 地址：0x415836b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelection::indexes() const */

void QItemSelection::indexes(void)

{
  undefined4 *in_r0;
  int iVar1;
  int *in_r1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  *in_r0 = QListData::shared_null;
  puVar2 = (undefined4 *)(*in_r1 + 0x10 + *(int *)(*in_r1 + 8) * 4);
  while( true ) {
    if (puVar2 == (undefined4 *)(*in_r1 + 0x10 + *(int *)(*in_r1 + 0xc) * 4)) break;
    puVar3 = puVar2 + 1;
    uVar4 = *puVar2;
    iVar1 = FUN_4158565c(uVar4);
    puVar2 = puVar3;
    if (iVar1 != 0) {
      FUN_415835ec(uVar4);
    }
  }
  return;
}
