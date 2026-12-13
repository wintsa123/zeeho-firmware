// 功能：构造 filebuf 对象。
// 名称：filebuf
// 地址：0x41ce4ca0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::filebuf(std::filebuf&&) */

filebuf * __thiscall std::filebuf::filebuf(filebuf *this,filebuf *param_1)

{
  filebuf fVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  streambuf::streambuf((streambuf *)this,(streambuf *)param_1);
  uVar5 = *(undefined4 *)(param_1 + 0x40);
  *(undefined ***)this = &PTR__filebuf_41d65940;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  fVar1 = param_1[0x3c];
  *(undefined4 *)(param_1 + 0x38) = 0;
  param_1[0x3c] = (filebuf)0x0;
  this[0x3c] = fVar1;
  *(undefined4 *)(this + 0x38) = uVar3;
  *(undefined4 *)(param_1 + 0x40) = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x44);
  uVar4 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x40) = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(this + 0x44) = uVar3;
  *(undefined4 *)(this + 0x48) = uVar4;
  uVar3 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(this + 0x50) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(this + 0x58) = uVar3;
  uVar2 = *(undefined2 *)(param_1 + 100);
  uVar3 = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(this + 0x5c) = uVar5;
  *(undefined2 *)(this + 100) = uVar2;
  *(undefined4 *)(this + 0x60) = uVar3;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  fVar1 = param_1[0x67];
  uVar6 = *(undefined4 *)(param_1 + 0x68);
  this[0x66] = param_1[0x66];
  *(undefined4 *)(param_1 + 0x60) = 1;
  uVar3 = *(undefined4 *)(param_1 + 0x74);
  uVar5 = *(undefined4 *)(param_1 + 0x6c);
  this[0x67] = fVar1;
  uVar4 = *(undefined4 *)(param_1 + 0x78);
  fVar1 = param_1[0x70];
  *(undefined4 *)(this + 0x68) = uVar6;
  *(undefined4 *)(this + 0x74) = uVar3;
  *(undefined4 *)(this + 0x78) = uVar4;
  uVar6 = *(undefined4 *)(param_1 + 0x7c);
  uVar3 = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(this + 0x6c) = uVar5;
  uVar4 = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(this + 0x84) = uVar3;
  *(undefined2 *)(param_1 + 100) = 0;
  param_1[0x66] = (filebuf)0x0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  this[0x70] = fVar1;
  param_1[0x70] = (filebuf)0x0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = uVar6;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = uVar4;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x4c) = uVar3;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x54) = uVar3;
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x48);
  return this;
}
