// 功能：ComLoading：设置 Progress。
// 名称：setProgress
// 地址：0x41e9f208
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComLoading::setProgress(int) */

void __thiscall ComLoading::setProgress(ComLoading *this,int param_1)

{
  if ((uint)param_1 < 0x65) {
    SpBackgroundImage::setPixmap(*(QPixmap **)(*(int *)(this + 0x18) + 0x30));
    return;
  }
  return;
}
