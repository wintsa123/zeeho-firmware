// 功能：构造 fstream 对象。
// 名称：fstream
// 地址：0x26c14c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::fstream::fstream(std::fstream&&) */

fstream * __thiscall std::fstream::fstream(fstream *this,fstream *param_1)

{
  fstream fVar1;
  undefined4 uVar2;
  int iVar3;
  ios_base *piVar4;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x94);
  ios_base::ios_base(this_00);
  this[0x108] = (fstream)0x0;
  *(undefined4 *)(this + 0x104) = 0;
  this[0x109] = (fstream)0x0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined **)this = &DAT_00327b40;
  iVar3 = *(int *)param_1;
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined **)(this + 0x94) = &DAT_00327b54;
  piVar4 = (ios_base *)(param_1 + *(int *)(iVar3 + -0xc));
  ios_base::_M_move(this_00,piVar4);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this + 0x100));
  uVar2 = *(undefined4 *)(piVar4 + 0x70);
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0x104) = uVar2;
  this[0x108] = *(fstream *)(piVar4 + 0x74);
  fVar1 = *(fstream *)(piVar4 + 0x75);
  *(undefined4 *)(this + 0x10c) = 0;
  this[0x109] = fVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)this = 0x327bcc;
  *(undefined4 *)(this + 0x94) = 0x327bf4;
  *(undefined4 *)(this + 8) = 0x327be0;
  filebuf::filebuf((filebuf *)(this + 0xc),(filebuf *)(param_1 + 0xc));
  *(filebuf **)(this + 0x10c) = (filebuf *)(this + 0xc);
  return this;
}
