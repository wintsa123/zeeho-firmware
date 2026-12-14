// 功能：实现 hintingPreference：处理相关业务逻辑；调用 QRawFont::hintingPreference，根据条件分支处理，返回处理结果。
// 名称：hintingPreference
// 地址：0x41b4fcc2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::hintingPreference() const */

int __thiscall QRawFont::hintingPreference(QRawFont *this)

{
  int iVar1;

  iVar1 = 0;
  if (**(int **)this != 0) {
    iVar1 = (*(int **)this)[1];
  }
  return iVar1;
}
