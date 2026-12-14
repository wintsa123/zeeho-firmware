// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，返回处理结果。
// 名称：FUN_0024b24c
// 地址：0x24b24c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined8 FUN_0024b24c(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = (int)(param_1 << 0x1e) >> 0x1f;
  uVar3 = -iVar1;
  iVar2 = (int)(param_1 << 0x15) >> 0x1f;
  uVar4 = -iVar2;
  return CONCAT44(((param_1 & 0x1fff) >> 0xc) << 3 |
                  (((int)uVar4 >> 0x1f) * 3 + (uint)CARRY4(uVar4,uVar4) +
                  (uint)CARRY4(uVar4,iVar2 * -2)) * -0x80000000 | (uint)(iVar2 * -3) >> 1 |
                  ((int)(param_1 << 0x16) >> 0x1f) * -6 |
                  (((int)uVar3 >> 0x1f) * 2 + (uint)CARRY4(uVar3,uVar3)) * 2 +
                  (uint)CARRY4(iVar1 * -2,iVar1 * -2),
                  ((param_1 & 0xfff) >> 0xb) << 0xd |
                  iVar2 * -0x80000000 |
                  ((param_1 & 0xff) >> 7) << 8 |
                  ((param_1 & 0x7f) >> 6) * 0x30 |
                  ((param_1 & 0x3f) >> 5) * 0xc0 |
                  ((param_1 & 7) >> 2) << 3 | iVar1 * -4 | ((param_1 & 0xf) >> 3) * 0x600 |
                  (param_1 & 1) * 3 | ((param_1 & 0x1f) >> 4) * 0x5000 |
                  ((param_1 & 0x1ff) >> 8) << 0xb);
}
