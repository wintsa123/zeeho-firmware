// 功能：实现 version：处理相关业务逻辑；调用 QUuid::version、isNull、variant，根据条件分支处理，返回处理结果。
// 名称：version
// 地址：0x41595618
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUuid::version() const */

uint __thiscall QUuid::version(QUuid *this)

{
  int iVar1;
  uint uVar2;

  uVar2 = (int)(uint)*(ushort *)(this + 6) >> 0xc;
  iVar1 = isNull(this);
  if ((((iVar1 != 0) || (iVar1 = variant(this), iVar1 != 2)) || (uVar2 == 0)) || (5 < uVar2)) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
