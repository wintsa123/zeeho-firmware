// 功能：实现 text：处理相关业务逻辑；调用 QTextBlock::text、FUN_41ad6a76、length、QString::reallocData、position，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：text
// 地址：0x41b26c0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::text() const */

void QTextBlock::text(void)

{
  uint *puVar1;
  undefined4 *in_r0;
  uint uVar2;
  int iVar3;
  int iVar4;
  QTextBlock *in_r1;
  uint uVar5;
  int *piVar6;
  int local_34;
  uint *local_30;
  QChar aQStack_2c [4];
  int *local_28;
  int iStack_24;

  if ((*(int *)in_r1 == 0) || (*(int *)(in_r1 + 4) == 0)) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    local_34 = *(int *)(*(int *)in_r1 + 0x44);
    FUN_41ad6a76();
    local_30 = &QArrayData::shared_null;
    uVar2 = length(in_r1);
    if ((1 < *local_30) || ((local_30[2] & 0x7fffffff) <= uVar2)) {
      uVar5 = local_30[1];
      if ((int)local_30[1] < (int)uVar2) {
        uVar5 = uVar2;
      }
      QString::reallocData((uint)&local_30,(bool)((char)uVar5 + '\x01'));
    }
    if (-1 < *(char *)((int)local_30 + 0xb)) {
      *(byte *)((int)local_30 + 0xb) = *(byte *)((int)local_30 + 0xb) | 0x80;
    }
    iVar3 = position(in_r1);
    piVar6 = (int *)(*(int *)in_r1 + 0x98);
    iStack_24 = FUN_41b1da8e(piVar6,iVar3,0);
    local_28 = piVar6;
    iVar4 = length(in_r1);
    iVar3 = FUN_41b1da8e(piVar6,iVar4 + iVar3 + -1,0);
    while ((puVar1 = local_30, piVar6 != local_28 || (iVar3 != iStack_24))) {
      QString::fromRawData
                (aQStack_2c,
                 *(int *)(local_34 + 0xc) + *(int *)(*local_28 + iStack_24 * 0x20 + 0x18) * 2 +
                 local_34);
      QString::append((QString *)&local_30);
      FUN_41ad6ade(aQStack_2c);
      FUN_41b2766e(&local_28);
    }
    local_30 = &QArrayData::shared_null;
    *in_r0 = puVar1;
    FUN_41ad6ade((QString *)&local_30);
    FUN_41ad6ade(&local_34);
  }
  return;
}
