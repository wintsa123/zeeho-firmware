// 功能：构造 OurReader 对象。
// 名称：OurReader
// 地址：0x6cbc0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::OurReader(Json::OurFeatures const&) */

OurReader * __thiscall Json::OurReader::OurReader(OurReader *this,OurFeatures *param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  void *pvVar7;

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
  uVar6 = *(int *)(this + 4) - 1U >> 1;
  pvVar7 = (void *)((int)pvVar1 + uVar6 * 4);
  pvVar2 = operator_new(0x200);
  *(int *)(this + 0x10) = (int)pvVar2 + 0x200;
  *(int *)(this + 0x20) = (int)pvVar2 + 0x200;
  *(void **)(this + 0xc) = pvVar2;
  *(void **)(this + 0x1c) = pvVar2;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x18) = pvVar2;
  *(void **)(this + 0x14) = pvVar7;
  *(void **)(this + 0x24) = pvVar7;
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
  *(void **)((int)pvVar1 + uVar6 * 4) = pvVar2;
  pvVar1 = operator_new(0x20);
  *(void **)(this + 0x28) = pvVar1;
  uVar6 = *(int *)(this + 0x2c) - 1U >> 1;
  pvVar7 = (void *)((int)pvVar1 + uVar6 * 4);
  pvVar2 = operator_new(0x1e0);
  *(void **)((int)pvVar1 + uVar6 * 4) = pvVar2;
  *(undefined4 *)(this + 0x54) = 0;
  this[0x58] = (OurReader)0x0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  this[0x7c] = (OurReader)0x0;
  *(undefined4 *)(this + 0x84) = 0;
  this[0x88] = (OurReader)0x0;
  *(void **)(this + 0x34) = pvVar2;
  *(void **)(this + 0x44) = pvVar2;
  *(void **)(this + 0x30) = pvVar2;
  *(void **)(this + 0x3c) = pvVar7;
  *(void **)(this + 0x40) = pvVar2;
  uVar3 = *(undefined4 *)param_1;
  uVar4 = *(undefined4 *)(param_1 + 4);
  uVar5 = *(undefined4 *)(param_1 + 8);
  *(void **)(this + 0x4c) = pvVar7;
  *(int *)(this + 0x38) = (int)pvVar2 + 0x1e0;
  *(int *)(this + 0x48) = (int)pvVar2 + 0x1e0;
  *(OurReader **)(this + 0x50) = this + 0x58;
  *(OurReader **)(this + 0x80) = this + 0x88;
  *(undefined4 *)(this + 0x98) = uVar3;
  *(undefined4 *)(this + 0x9c) = uVar4;
  *(undefined4 *)(this + 0xa0) = uVar5;
  this[0xa4] = (OurReader)0x0;
  return this;
}
