// 功能：实现 hasShrunk：检查条件或比较数据并返回判断结果；调用 QHashData::hasShrunk、QHashData::rehash，根据条件分支处理，返回处理结果。
// 名称：hasShrunk
// 地址：0x4188f944
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHashData::hasShrunk() */

void __thiscall QHashData::hasShrunk(QHashData *this)

{
  if (*(int *)(this + 0xc) <= *(int *)(this + 0x18) >> 3) {
    if (*(short *)(this + 0x14) < *(short *)(this + 0x16)) {
      QHashData::rehash((int)this);
      return;
    }
  }
  return;
}
