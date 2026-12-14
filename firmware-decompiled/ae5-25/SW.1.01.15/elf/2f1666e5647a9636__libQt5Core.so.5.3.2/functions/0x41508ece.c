// 功能：实现 capturedTexts：处理相关业务逻辑；调用 QRegExp::capturedTexts、FUN_41508cd0、FUN_414dabe4、FUN_414dabfa、FUN_414d7bdc，操作全局量 DAT_4168a095、LAB_41508f34，根据条件分支处理，包含循环遍历。
// 名称：capturedTexts
// 地址：0x41508ece
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::capturedTexts() const */

void QRegExp::capturedTexts(void)

{
  undefined1 **ppuVar1;
  int *in_r1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 *local_38;
  undefined1 *puStack_34;
  undefined1 *local_30;
  undefined4 uStack_2c;

  if (*(int *)(*(int *)(*in_r1 + 0x18) + 0xc) == *(int *)(*(int *)(*in_r1 + 0x18) + 8)) {
    FUN_41508cd0();
    iVar2 = *(int *)(*in_r1 + 0x6c);
    piVar4 = *(int **)(*in_r1 + 100);
    for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 2) {
      local_38 = QArrayData::shared_null;
      if (piVar4[1] == 0) {
        FUN_414dabe4(&local_30,&DAT_4168a095);
        FUN_414dabfa(&puStack_34,uStack_2c,local_30);
        puVar3 = local_38;
        local_38 = puStack_34;
        puStack_34 = puVar3;
        ppuVar1 = &puStack_34;
LAB_41508f34:
        FUN_414d7bdc(ppuVar1);
      }
      else if (-1 < *piVar4) {
        QString::mid((int)&local_30,*in_r1 + 0x14);
        puVar3 = local_30;
        local_30 = local_38;
        local_38 = puVar3;
        ppuVar1 = &local_30;
        goto LAB_41508f34;
      }
      FUN_414dc9cc(*in_r1 + 0x18,&local_38);
      FUN_414d7bdc(&local_38);
      piVar4 = piVar4 + 2;
    }
    puVar3 = *(undefined1 **)(*in_r1 + 0x14);
    if (puVar3 != QArrayData::shared_null) {
      *(undefined1 **)(*in_r1 + 0x14) = QArrayData::shared_null;
      local_30 = puVar3;
      FUN_414d7bdc(&local_30);
    }
  }
  FUN_414e5ca0();
  return;
}
