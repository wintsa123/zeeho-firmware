// 功能：实现 renderHintsChanged：处理相关业务逻辑；调用 QRasterPaintEngine::renderHintsChanged、FUN_41b7defe、QTransform::type，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：renderHintsChanged
// 地址：0x41b7fd5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::renderHintsChanged() */

void QRasterPaintEngine::renderHintsChanged(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int in_r0;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  bool bVar7;

  iVar4 = FUN_41b7defe();
  uVar6 = *(uint *)(iVar4 + 0x38);
  bVar1 = *(byte *)(iVar4 + 0x22c);
  bVar7 = (uVar6 & 9) != 0;
  uVar5 = -((int)(uVar6 << 0x1d) >> 0x1f);
  *(byte *)(iVar4 + 0x22c) = bVar1 & 0xe7 | bVar7 << 3 | (byte)((uVar5 & 1) << 4);
  if ((int)(uVar6 << 0x1f) < 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uVar6 & 0x3f) >> 5;
  }
  *(byte *)(iVar4 + 0x22c) = *(byte *)(iVar4 + 0x22c) & 0xdf | (byte)(uVar6 << 5);
  if ((uint)bVar7 != -((int)((uint)bVar1 << 0x1c) >> 0x1f)) {
    *(uint *)(iVar4 + 0x18c) = *(uint *)(iVar4 + 0x18c) | 0x200;
  }
  if (uVar5 != -((int)((uint)bVar1 << 0x1b) >> 0x1f)) {
    *(uint *)(iVar4 + 0x18c) = *(uint *)(iVar4 + 0x18c) | 1;
    *(uint *)(iVar4 + 0x214) = *(uint *)(iVar4 + 0x214) | 2;
  }
  iVar4 = FUN_41b7defe(*(undefined4 *)(*(int *)(in_r0 + 0x10) + 8),uVar5,uVar6,in_r3,unaff_r4,
                       unaff_lr);
  if (*(int *)(iVar4 + 0x38) << 0x1d < 0) {
    cVar2 = '\0';
  }
  else {
    iVar3 = QTransform::type((QTransform *)(iVar4 + 0x6c));
    if (iVar3 < 9) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = '\0';
    }
  }
  *(byte *)(iVar4 + 0x22d) = *(byte *)(iVar4 + 0x22d) & 0xfd | cVar2 << 1;
  return;
}
