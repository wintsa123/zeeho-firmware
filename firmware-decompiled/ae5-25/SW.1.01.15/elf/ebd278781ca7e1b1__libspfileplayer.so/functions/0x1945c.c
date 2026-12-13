// 功能：构造 FilePlayerCallback 对象。
// 名称：FilePlayerCallback
// 地址：0x1945c
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayerCallback::FilePlayerCallback() */

FilePlayerCallback * __thiscall
spfileplayer::FilePlayerCallback::FilePlayerCallback(FilePlayerCallback *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  BnFilePlayerCallback::BnFilePlayerCallback((BnFilePlayerCallback *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[0xf];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(this + 4) = in_r1[0x10];
  return this;
}
