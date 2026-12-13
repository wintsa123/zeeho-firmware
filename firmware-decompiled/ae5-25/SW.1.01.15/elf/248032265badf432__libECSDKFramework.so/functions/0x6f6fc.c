// 功能：构造 Reader 对象。
// 名称：Reader
// 地址：0x6f6fc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::Reader() */

Reader * __thiscall Json::Reader::Reader(Reader *this)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  void *pvVar5;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  pvVar1 = operator_new(0x20);
  *(void **)this = pvVar1;
  uVar4 = *(int *)(this + 4) - 1U >> 1;
  pvVar5 = (void *)((int)pvVar1 + uVar4 * 4);
  pvVar2 = operator_new(0x200);
  *(int *)(this + 0x10) = (int)pvVar2 + 0x200;
  *(int *)(this + 0x20) = (int)pvVar2 + 0x200;
  *(void **)(this + 0xc) = pvVar2;
  *(void **)(this + 0x1c) = pvVar2;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x18) = pvVar2;
  *(void **)(this + 0x14) = pvVar5;
  *(void **)(this + 0x24) = pvVar5;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x2c) = 8;
  *(void **)((int)pvVar1 + uVar4 * 4) = pvVar2;
  pvVar1 = operator_new(0x20);
  *(void **)(this + 0x28) = pvVar1;
  uVar4 = *(int *)(this + 0x2c) - 1U >> 1;
  pvVar5 = (void *)((int)pvVar1 + uVar4 * 4);
  pvVar2 = operator_new(0x1e0);
  *(int *)(this + 0x38) = (int)pvVar2 + 0x1e0;
  *(int *)(this + 0x48) = (int)pvVar2 + 0x1e0;
  *(void **)(this + 0x3c) = pvVar5;
  *(void **)(this + 0x4c) = pvVar5;
  *(void **)(this + 0x34) = pvVar2;
  *(void **)(this + 0x44) = pvVar2;
  *(void **)(this + 0x30) = pvVar2;
  *(void **)(this + 0x40) = pvVar2;
  *(Reader **)(this + 0x50) = this + 0x58;
  *(undefined4 *)(this + 0x54) = 0;
  this[0x58] = (Reader)0x0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  this[0x84] = (Reader)0x0;
  *(Reader **)(this + 0x7c) = this + 0x84;
  *(void **)((int)pvVar1 + uVar4 * 4) = pvVar2;
  uVar3 = Features::all();
  *(undefined4 *)(this + 0x94) = uVar3;
  this[0x98] = (Reader)0x0;
  return this;
}
