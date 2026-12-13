// 功能：构造 wfilebuf 对象。
// 名称：wfilebuf
// 地址：0x41ce5df4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::wfilebuf(std::wfilebuf&&) */

wfilebuf * __thiscall std::wfilebuf::wfilebuf(wfilebuf *this,wfilebuf *param_1)

{
  wfilebuf wVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  wstreambuf::wstreambuf((wstreambuf *)this,(wstreambuf *)param_1);
  uVar4 = *(undefined4 *)(param_1 + 0x40);
  *(undefined ***)this = &PTR__wfilebuf_41d65b30;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  wVar1 = param_1[0x3c];
  *(undefined4 *)(param_1 + 0x38) = 0;
  param_1[0x3c] = (wfilebuf)0x0;
  this[0x3c] = wVar1;
  *(undefined4 *)(this + 0x38) = uVar2;
  *(undefined4 *)(param_1 + 0x40) = 0;
  uVar2 = *(undefined4 *)(param_1 + 0x44);
  uVar3 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x40) = uVar4;
  *(undefined4 *)(this + 0x44) = uVar2;
  *(undefined4 *)(this + 0x48) = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(this + 0x50) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  uVar3 = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(this + 0x58) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined2 *)(this + 100) = *(undefined2 *)(param_1 + 100);
  *(undefined4 *)(this + 0x5c) = uVar2;
  *(undefined4 *)(this + 0x60) = uVar3;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 1;
  uVar3 = *(undefined4 *)(param_1 + 0x68);
  uVar4 = *(undefined4 *)(param_1 + 0x6c);
  uVar2 = *(undefined4 *)(param_1 + 0x70);
  this[0x66] = param_1[0x66];
  *(undefined4 *)(this + 0x68) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x78);
  uVar5 = *(undefined4 *)(param_1 + 0x7c);
  wVar1 = param_1[0x74];
  *(undefined4 *)(this + 0x6c) = uVar4;
  *(undefined4 *)(this + 0x70) = uVar2;
  uVar4 = *(undefined4 *)(param_1 + 0x80);
  uVar2 = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(this + 0x78) = uVar3;
  *(undefined4 *)(this + 0x7c) = uVar5;
  uVar3 = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(this + 0x84) = uVar2;
  *(undefined2 *)(param_1 + 100) = 0;
  *(undefined4 *)(this + 0x88) = uVar3;
  param_1[0x66] = (wfilebuf)0x0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  this[0x74] = wVar1;
  param_1[0x74] = (wfilebuf)0x0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = uVar4;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  uVar2 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x48);
  return this;
}
