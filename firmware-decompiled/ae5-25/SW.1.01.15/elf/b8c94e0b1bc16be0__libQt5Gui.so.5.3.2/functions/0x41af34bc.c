// 功能：实现 mirrored_inplace：处理相关业务逻辑；调用 QImage::mirrored_inplace、detach、FUN_41af4ea0，根据条件分支处理，返回处理结果。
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
