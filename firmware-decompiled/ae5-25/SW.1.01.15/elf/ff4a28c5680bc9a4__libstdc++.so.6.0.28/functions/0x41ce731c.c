// 功能：filebuf：执行赋值操作。
// 名称：operator=
// 地址：0x41ce731c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::TEMPNAMEPLACEHOLDERVALUE(std::filebuf&&) */

filebuf * __thiscall std::filebuf::operator=(filebuf *this,filebuf *param_1)

{
  filebuf fVar1;
  filebuf fVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  close(this);
  streambuf::operator=((streambuf *)this,(streambuf *)param_1);
  uVar4 = *(undefined4 *)(this + 0x38);
  fVar1 = this[0x3c];
  fVar2 = param_1[0x3c];
  uVar3 = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  this[0x3c] = fVar2;
  param_1[0x3c] = fVar1;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(this + 0x40) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(this + 0x48) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(this + 0x50) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(this + 0x58) = uVar3;
  uVar4 = *(undefined4 *)(param_1 + 0x5c);
  uVar3 = *(undefined4 *)(param_1 + 0x60);
  fVar1 = param_1[100];
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(this + 0x5c) = uVar4;
  *(undefined4 *)(param_1 + 0x60) = 1;
  *(undefined4 *)(this + 0x60) = uVar3;
  param_1[100] = (filebuf)0x0;
  this[100] = fVar1;
  uVar3 = *(undefined4 *)(param_1 + 0x78);
  uVar4 = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(this + 0x78) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x80);
  fVar1 = param_1[0x65];
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(this + 0x7c) = uVar4;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(this + 0x80) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(this + 0x84) = uVar3;
  param_1[0x65] = (filebuf)0x0;
  uVar3 = *(undefined4 *)(param_1 + 0x68);
  this[0x65] = fVar1;
  fVar1 = param_1[0x66];
  param_1[0x66] = (filebuf)0x0;
  this[0x66] = fVar1;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(this + 0x68) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x6c);
  fVar1 = param_1[0x70];
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(this + 0x6c) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x5c);
  param_1[0x70] = (filebuf)0x0;
  this[0x70] = fVar1;
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined4 *)(param_1 + 8) = uVar3;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x4c) = uVar3;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x54) = uVar3;
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x48);
  return this;
}
