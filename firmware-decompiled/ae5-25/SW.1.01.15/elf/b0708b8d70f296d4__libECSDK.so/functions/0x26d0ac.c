// 功能：构造 wofstream 对象。
// 名称：wofstream
// 地址：0x26d0ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wofstream::wofstream(std::wofstream&&) */

wofstream * __thiscall std::wofstream::wofstream(wofstream *this,wofstream *param_1)

{
  ios_base iVar1;
  int *in_r2;
  int iVar2;
  undefined4 uVar3;
  ios_base *this_00;
  int iVar4;
  ios_base *piVar5;

  iVar2 = *(int *)(param_1 + 4);
  *(int *)this = iVar2;
  iVar2 = *(int *)(iVar2 + -0xc);
  iVar4 = *(int *)(*in_r2 + -0xc);
  this_00 = (ios_base *)(this + iVar2);
  *(undefined4 *)(this + iVar2) = *(undefined4 *)(param_1 + 8);
  piVar5 = (ios_base *)(iVar4 + (int)in_r2);
  ios_base::_M_move(this_00,piVar5);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar3 = *(undefined4 *)(piVar5 + 0x70);
  *(undefined4 *)(piVar5 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x70) = uVar3;
  uVar3 = *(undefined4 *)(piVar5 + 0x74);
  iVar1 = piVar5[0x78];
  *(undefined4 *)(this_00 + 0x7c) = 0;
  iVar2 = *(int *)param_1;
  *(undefined4 *)(this_00 + 0x74) = uVar3;
  this_00[0x78] = iVar1;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = *(undefined4 *)(param_1 + 0xc);
  wfilebuf::wfilebuf((wfilebuf *)(this + 4),(wfilebuf *)(in_r2 + 1));
  *(wfilebuf **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) = (wfilebuf *)(this + 4);
  return this;
}
