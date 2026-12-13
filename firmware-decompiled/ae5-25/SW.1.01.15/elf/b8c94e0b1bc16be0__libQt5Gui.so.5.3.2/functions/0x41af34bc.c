// 功能：功能未能确认；可见对 detach 的调用。
// 名称：mirrored_inplace
// 地址：0x41af34bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::mirrored_inplace(bool, bool) */

void __thiscall QImage::mirrored_inplace(QImage *this,bool param_1,bool param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 0xc);
  if (((iVar1 != 0) && ((1 < *(int *)(iVar1 + 4) || (1 < *(int *)(iVar1 + 8))))) &&
     ((param_1 || (param_2)))) {
    detach(this);
    FUN_41af4ea0(*(undefined4 *)(this + 0xc),*(undefined4 *)(this + 0xc),param_1,param_2);
    return;
  }
  return;
}
