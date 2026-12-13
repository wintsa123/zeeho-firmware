// 功能：构造 ostream 对象。
// 名称：ostream
// 地址：0x284e20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ostream::ostream(std::iostream&) */

void __thiscall std::ostream::ostream(ostream *this,iostream *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = *(undefined4 *)(param_1 + 4);
  return;
}
