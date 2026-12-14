// 功能：实现 synthesized：处理相关业务逻辑；调用 QFontEngineFT::synthesized，根据条件分支处理，返回处理结果。
// 名称：synthesized
// 地址：0x1afba
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::synthesized() const */

uint __thiscall QFontEngineFT::synthesized(QFontEngineFT *this)

{
  uint uVar1;

  uVar1 = (byte)this[0x24] & 3;
  if (((byte)this[0x24] & 3) != 0) {
    uVar1 = ~*(uint *)(**(int **)(this + 0x88) + 0xc) & 1;
  }
  if ((0x4a < ((byte)this[0x23] & 0x7f)) && (-1 < *(int *)(**(int **)(this + 0x88) + 0xc) << 0x1e))
  {
    uVar1 = uVar1 | 2;
  }
  if (((*(ushort *)(this + 0x24) & 0x3ffc) != 400) &&
     (*(int *)(**(int **)(this + 0x88) + 8) << 0x1f < 0)) {
    uVar1 = uVar1 | 4;
  }
  return uVar1;
}
