// 功能：实现 transpose：处理相关业务逻辑；调用 QGridLayoutEngine::transpose、invalidate、FUN_41bb5142、FUN_41bb514c、QGridLayoutItem::transpose，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：transpose
// 地址：0x41bb3fae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::transpose() */

void __thiscall QGridLayoutEngine::transpose(QGridLayoutEngine *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  invalidate(this);
  iVar1 = FUN_41bb5142(this);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar2 = (undefined4 *)FUN_41bb514c(this,iVar1);
    QGridLayoutItem::transpose((QGridLayoutItem *)*puVar2);
  }
  uVar4 = *(undefined4 *)(this + 8);
  uVar3 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0x14);
  local_24 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 0x14) = uVar3;
  local_1c = *(undefined4 *)(this + 0x20);
  local_20 = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(this + 0x10) = uVar4;
  local_18 = *(undefined4 *)(this + 0x24);
  *(undefined4 **)(this + 0x1c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x20) = &QArrayData::shared_null;
  local_14 = *(undefined4 *)(this + 0x28);
  *(undefined4 **)(this + 0x24) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x28) = &QArrayData::shared_null;
  FUN_41bb5dc0(this + 0x18,this + 0x2c);
  FUN_41bb5dc0(this + 0x2c,&local_24);
  FUN_41bb5112(&local_14);
  FUN_41bb50f8(&local_18);
  FUN_41bb50de(&local_1c);
  FUN_41bb50c4(&local_20);
  regenerateGrid(this);
  return;
}
