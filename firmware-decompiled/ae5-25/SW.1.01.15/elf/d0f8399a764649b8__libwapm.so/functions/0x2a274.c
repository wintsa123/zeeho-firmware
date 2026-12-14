// 功能：实现 WebRtcSpl_SqrtFloor：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x3fffffff、0xc0000000、0x40000000，返回处理结果。
// 名称：WebRtcSpl_SqrtFloor
// 地址：0x2a274
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

uint WebRtcSpl_SqrtFloor(uint param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  bVar3 = 0x3fffffff < param_1;
  if (bVar3) {
    param_1 = param_1 + 0xc0000000;
  }
  uVar2 = (uint)bVar3;
  uVar1 = uVar2 + 0x40000000;
  bVar3 = (uVar1 >> 2 | uVar2 << 0x1e) <= param_1;
  if (bVar3) {
    param_1 = param_1 - (uVar1 >> 2 | uVar2 << 0x1e);
  }
  uVar2 = uVar1 * 2 + -0x40000000 + (uint)bVar3;
  bVar3 = (uVar2 >> 4 | uVar2 * 0x10000000) <= param_1;
  if (bVar3) {
    param_1 = param_1 - (uVar2 >> 4 | uVar2 * 0x10000000);
  }
  uVar2 = uVar2 * 2 + -0x40000000 + (uint)bVar3;
  bVar3 = (uVar2 >> 6 | uVar2 * 0x4000000) <= param_1;
  if (bVar3) {
    param_1 = param_1 - (uVar2 >> 6 | uVar2 * 0x4000000);
  }
  uVar2 = uVar2 * 2 + -0x40000000 + (uint)bVar3;
  bVar3 = (uVar2 >> 8 | uVar2 * 0x1000000) <= param_1;
  if (bVar3) {
    param_1 = param_1 - (uVar2 >> 8 | uVar2 * 0x1000000);
  }
  uVar2 = uVar2 * 2 + -0x40000000 + (uint)bVar3;
  bVar3 = (uVar2 >> 10 | uVar2 * 0x400000) <= param_1;
  if (bVar3) {
    param_1 = param_1 - (uVar2 >> 10 | uVar2 * 0x400000);
  }
  uVar2 = uVar2 * 2 + -0x40000000 + (uint)bVar3;
  bVar3 = (uVar2 >> 0xc | uVar2 * 0x100000) <= param_1;
  if (bVar3) {
    param_1 = param_1 - (uVar2 >> 0xc | uVar2 * 0x100000);
  }
  uVar2 = uVar2 * 2 + -0x40000000 + (uint)bVar3;
  bVar3 = (uVar2 >> 0xe | uVar2 * 0x40000) <= param_1;
  if (bVar3) {
    param_1 = param_1 - (uVar2 >> 0xe | uVar2 * 0x40000);
  }
  uVar2 = uVar2 * 2 + -0x40000000 + (uint)bVar3;
  bVar3 = (uVar2 >> 0x10 | uVar2 * 0x10000) <= param_1;
  if (bVar3) {
    param_1 = param_1 - (uVar2 >> 0x10 | uVar2 * 0x10000);
  }
  uVar2 = uVar2 * 2 + -0x40000000 + (uint)bVar3;
  bVar3 = (uVar2 >> 0x12 | uVar2 * 0x4000) <= param_1;
  if (bVar3) {
    param_1 = param_1 - (uVar2 >> 0x12 | uVar2 * 0x4000);
  }
  uVar2 = uVar2 * 2 + -0x40000000 + (uint)bVar3;
  bVar3 = (uVar2 >> 0x14 | uVar2 * 0x1000) <= param_1;
  if (bVar3) {
    param_1 = param_1 - (uVar2 >> 0x14 | uVar2 * 0x1000);
  }
  uVar2 = uVar2 * 2 + -0x40000000 + (uint)bVar3;
  bVar3 = (uVar2 >> 0x16 | uVar2 * 0x400) <= param_1;
  if (bVar3) {
    param_1 = param_1 - (uVar2 >> 0x16 | uVar2 * 0x400);
  }
  uVar2 = uVar2 * 2 + -0x40000000 + (uint)bVar3;
  bVar3 = (uVar2 >> 0x18 | uVar2 * 0x100) <= param_1;
  if (bVar3) {
    param_1 = param_1 - (uVar2 >> 0x18 | uVar2 * 0x100);
  }
  uVar2 = uVar2 * 2 + -0x40000000 + (uint)bVar3;
  bVar3 = (uVar2 >> 0x1a | uVar2 * 0x40) <= param_1;
  if (bVar3) {
    param_1 = param_1 - (uVar2 >> 0x1a | uVar2 * 0x40);
  }
  uVar2 = uVar2 * 2 + -0x40000000 + (uint)bVar3;
  bVar3 = (uVar2 >> 0x1c | uVar2 * 0x10) <= param_1;
  if (bVar3) {
    param_1 = param_1 - (uVar2 >> 0x1c | uVar2 * 0x10);
  }
  uVar2 = uVar2 * 2 + -0x40000000 + (uint)bVar3;
  return uVar2 * 2 + -0x40000000 + (uint)((uVar2 >> 0x1e | uVar2 * 4) <= param_1) & 0x3fffffff;
}
