// 功能：Volume：读取 Label。
// 名称：getLabel
// 地址：0x1f614
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::Volume::getLabel() */

Volume * __thiscall volume::Volume::getLabel(Volume *this)

{
  Volume *pVVar1;

  pVVar1 = this + 0x2c;
  if ((*(int *)(this + 0x2c) != 0) && (*(int *)(*(int *)(this + 0x2c) + -0xc) == 1)) {
    pVVar1 = this + 0xc;
  }
  return pVVar1;
}
