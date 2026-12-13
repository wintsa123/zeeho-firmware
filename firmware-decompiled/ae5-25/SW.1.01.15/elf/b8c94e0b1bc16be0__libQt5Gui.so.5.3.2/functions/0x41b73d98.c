// 功能：QMatrix：比较两个值是否相等。
// 名称：operator==
// 地址：0x41b73d98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::TEMPNAMEPLACEHOLDERVALUE(QMatrix const&) const */

bool __thiscall QMatrix::operator==(QMatrix *this,QMatrix *param_1)

{
  if ((((*(float *)this == *(float *)param_1) && (*(float *)(this + 4) == *(float *)(param_1 + 4)))
      && (*(float *)(this + 8) == *(float *)(param_1 + 8))) &&
     ((*(float *)(this + 0xc) == *(float *)(param_1 + 0xc) &&
      (*(float *)(this + 0x10) == *(float *)(param_1 + 0x10))))) {
    return *(float *)(this + 0x14) == *(float *)(param_1 + 0x14);
  }
  return false;
}
