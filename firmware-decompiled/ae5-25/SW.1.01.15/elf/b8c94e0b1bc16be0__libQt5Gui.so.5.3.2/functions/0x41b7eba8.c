// 功能：QRasterPaintEngine：更新 OutlineMapper。
// 名称：updateOutlineMapper
// 地址：0x41b7eba8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::updateOutlineMapper() */

void QRasterPaintEngine::updateOutlineMapper(void)

{
  int in_r0;
  int iVar1;
  undefined4 uVar2;
  float in_r1;
  int iVar3;
  float local_14 [2];

  iVar3 = *(int *)(*(int *)(in_r0 + 0x10) + 0x11c);
  local_14[0] = in_r1;
  iVar1 = FUN_41b7defe();
  *(undefined4 *)(iVar3 + 0x7c) = *(undefined4 *)(iVar1 + 0x6c);
  *(undefined4 *)(iVar3 + 0x80) = *(undefined4 *)(iVar1 + 0x70);
  *(undefined4 *)(iVar3 + 0x84) = *(undefined4 *)(iVar1 + 0x84);
  *(undefined4 *)(iVar3 + 0x88) = *(undefined4 *)(iVar1 + 0x74);
  *(undefined4 *)(iVar3 + 0x8c) = *(undefined4 *)(iVar1 + 0x78);
  *(undefined4 *)(iVar3 + 0x90) = *(undefined4 *)(iVar1 + 0x88);
  *(undefined4 *)(iVar3 + 0x94) = *(undefined4 *)(iVar1 + 0x8c);
  *(undefined4 *)(iVar3 + 0x98) = *(undefined4 *)(iVar1 + 0x7c);
  *(undefined4 *)(iVar3 + 0x9c) = *(undefined4 *)(iVar1 + 0x80);
  uVar2 = QTransform::type((QTransform *)(iVar1 + 0x6c));
  *(undefined4 *)(iVar3 + 0x74) = uVar2;
  qt_scaleForTransform((QTransform *)(iVar1 + 0x6c),local_14);
  if (local_14[0] == 0.0) {
    local_14[0] = 0.25;
  }
  else {
    local_14[0] = 0.25 / local_14[0];
  }
  *(float *)(iVar3 + 0xa0) = local_14[0];
  return;
}
