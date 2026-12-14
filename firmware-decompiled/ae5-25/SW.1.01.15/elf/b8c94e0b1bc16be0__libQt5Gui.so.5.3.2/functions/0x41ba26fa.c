// 功能：实现 fillInPendingGlyphs：处理相关业务逻辑；调用 QTextureGlyphCache::fillInPendingGlyphs、FUN_41ba304c、FUN_41ba2ffc、QHashData::nextNode、FUN_41ba2680，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fillInPendingGlyphs
// 地址：0x41ba26fa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextureGlyphCache::fillInPendingGlyphs() */

void QTextureGlyphCache::fillInPendingGlyphs(void)

{
  Node *in_r0;
  Node *pNVar1;
  undefined4 uVar2;
  undefined4 in_r1;
  code *pcVar3;
  int iVar4;
  int iVar5;
  Node *pNVar6;
  undefined8 uVar7;
  Node *local_28;
  undefined4 local_24;

  if (*(int *)(*(int *)(in_r0 + 0x40) + 0xc) != 0) {
    pNVar6 = in_r0 + 0x40;
    iVar5 = *(int *)(in_r0 + 0x44);
    iVar4 = *(int *)(in_r0 + 0x48);
    local_28 = in_r0;
    local_24 = in_r1;
    for (pNVar1 = (Node *)FUN_41ba304c(pNVar6); FUN_41ba2ffc(pNVar6),
        pNVar1 != *(Node **)(in_r0 + 0x40); pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
      if (iVar4 < *(int *)(pNVar1 + 0x1c) + *(int *)(pNVar1 + 0x14)) {
        iVar4 = *(int *)(pNVar1 + 0x1c) + *(int *)(pNVar1 + 0x14);
      }
      if (iVar5 < *(int *)(pNVar1 + 0x18) + *(int *)(pNVar1 + 0x10)) {
        iVar5 = *(int *)(pNVar1 + 0x18) + *(int *)(pNVar1 + 0x10);
      }
    }
    if (*(int *)(in_r0 + 0x48) == 0) {
      uVar2 = FUN_41ba2680(iVar5);
      uVar7 = FUN_41ba2680(iVar4,uVar2);
      pcVar3 = *(code **)(*(int *)in_r0 + 8);
      *(int *)(in_r0 + 0x44) = (int)((ulonglong)uVar7 >> 0x20);
      *(int *)(in_r0 + 0x48) = (int)uVar7;
      (*pcVar3)();
    }
    else if ((*(int *)(in_r0 + 0x48) < iVar4) || (*(int *)(in_r0 + 0x44) < iVar5)) {
      iVar5 = FUN_41ba2680(iVar5);
      iVar4 = FUN_41ba2680(iVar4);
      (**(code **)(*(int *)in_r0 + 0xc))();
      *(int *)(in_r0 + 0x44) = iVar5;
      *(int *)(in_r0 + 0x48) = iVar4;
    }
    for (pNVar1 = (Node *)FUN_41ba304c(pNVar6); FUN_41ba2ffc(pNVar6),
        pNVar1 != *(Node **)(in_r0 + 0x40); pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
      local_28 = *(Node **)(pNVar1 + 8);
      local_24 = *(undefined4 *)(pNVar1 + 0xc);
      (**(code **)(*(int *)in_r0 + 0x14))();
    }
    *(undefined4 **)(in_r0 + 0x40) = &QHashData::shared_null;
    local_28 = pNVar1;
    FUN_41ba2f9c(&local_28);
  }
  return;
}
