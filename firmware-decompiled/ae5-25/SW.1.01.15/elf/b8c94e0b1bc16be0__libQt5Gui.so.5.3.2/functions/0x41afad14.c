// 功能：实现 cacheKey：处理相关业务逻辑；调用 QPixmap::cacheKey、isNull，根据条件分支处理，返回处理结果。
// 名称：cacheKey
// 地址：0x41afad14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::cacheKey() const */

undefined8 __thiscall QPixmap::cacheKey(QPixmap *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar1 = isNull(this);
  if (iVar1 == 0) {
    iVar4 = *(int *)(this + 0xc);
    iVar3 = *(int *)(iVar4 + 0x20);
    iVar1 = *(int *)(iVar4 + 0x18);
    if (0x3ff < iVar3) {
      iVar3 = -(iVar3 >> 10);
    }
    uVar2 = *(uint *)(iVar4 + 0x24) | iVar1 >> 0x1f | iVar3 << 0x18;
  }
  else {
    iVar1 = 0;
    uVar2 = 0;
  }
  return CONCAT44(uVar2,iVar1);
}
