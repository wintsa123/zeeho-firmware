// 功能：实现 childrenRect：处理相关业务逻辑；调用 QWidget::childrenRect、FUN_4188ac06、FUN_4188ac10、FUN_4188a9ce、FUN_4188ab80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：childrenRect
// 地址：0x41882178
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::childrenRect() const */

void QWidget::childrenRect(void)

{
  QRect *in_r0;
  int iVar1;
  undefined4 *puVar2;
  int in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar3;
  int iVar4;
  QRect *local_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar4 = *(int *)(in_r1 + 4) + 0xc;
  *(undefined4 *)in_r0 = 0;
  *(undefined4 *)(in_r0 + 4) = 0;
  *(undefined4 *)(in_r0 + 8) = 0xffffffff;
  *(undefined4 *)(in_r0 + 0xc) = 0xffffffff;
  local_28 = in_r0;
  iStack_24 = in_r1;
  uStack_20 = in_r2;
  uStack_1c = in_r3;
  for (iVar3 = 0; iVar1 = FUN_4188ac06(iVar4), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    puVar2 = (undefined4 *)FUN_4188ac10(iVar4,iVar3);
    iVar1 = FUN_4188a9ce(*puVar2);
    if (((iVar1 != 0) && (-1 < *(int *)(*(int *)(iVar1 + 0x14) + 8) << 0x1f)) &&
       (iVar1 = FUN_4188ab80(), iVar1 == 0)) {
      QRect::operator|((QRect *)&local_28,in_r0);
      *(QRect **)in_r0 = local_28;
      *(int *)(in_r0 + 4) = iStack_24;
      *(undefined4 *)(in_r0 + 8) = uStack_20;
      *(undefined4 *)(in_r0 + 0xc) = uStack_1c;
    }
  }
  return;
}
