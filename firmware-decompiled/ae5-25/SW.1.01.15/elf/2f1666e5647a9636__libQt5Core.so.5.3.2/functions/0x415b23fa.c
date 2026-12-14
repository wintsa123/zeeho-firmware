// 功能：实现 type：处理相关业务逻辑；调用 QVariant::type，根据条件分支处理，返回处理结果。
// 名称：type
// 地址：0x415b23fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::type() const */

uint __thiscall QVariant::type(QVariant *this)

{
  uint uVar1;

  uVar1 = *(uint *)(this + 8) & 0x3fffffff;
  if (0x3ff < uVar1) {
    uVar1 = 0x400;
  }
  return uVar1;
}
