// 功能：QUuid：判断是否为 Null。
// 名称：isNull
// 地址：0x415955ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUuid::isNull() const */

bool __thiscall QUuid::isNull(QUuid *this)

{
  if (*(int *)(this + 8) != 0) {
    return false;
  }
  if ((*(int *)(this + 0xc) == 0) && (*(int *)this == 0)) {
    return *(int *)(this + 4) == 0;
  }
  return false;
}
