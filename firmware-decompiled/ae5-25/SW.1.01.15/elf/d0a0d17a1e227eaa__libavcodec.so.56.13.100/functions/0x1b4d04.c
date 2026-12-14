// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_0043feb8、DAT_0043fab8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b4d04
// 地址：0x1b4d04
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001b4d04(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar1 = param_1[2];
  uVar5 = param_1[4];
  uVar3 = *(uint *)(*param_1 + (uVar1 >> 3));
  uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
          ) << (uVar1 & 7);
  if (0x7ffffff < uVar3) {
    uVar4 = (byte)(&DAT_0043feb8)[uVar3 >> 0x17] + uVar1;
    if (uVar5 <= (byte)(&DAT_0043feb8)[uVar3 >> 0x17] + uVar1) {
      uVar4 = uVar5;
    }
    param_1[2] = uVar4;
    return (int)(char)(&DAT_0043fab8)[uVar3 >> 0x17];
  }
  uVar1 = uVar1 + LZCOUNT(uVar3 | 1);
  uVar3 = 0x1f - LZCOUNT(uVar3 | 1);
  if (uVar5 <= uVar1) {
    uVar1 = uVar5;
  }
  uVar4 = (0x20 - uVar3) + uVar1;
  uVar2 = *(uint *)(*param_1 + (uVar1 >> 3));
  if (uVar5 <= uVar4) {
    uVar4 = uVar5;
  }
  param_1[2] = uVar4;
  uVar1 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
           uVar2 >> 0x18) << (uVar1 & 7)) >> (uVar3 & 0xff);
  if ((int)(uVar1 << 0x1f) < 0) {
    uVar1 = -(uVar1 >> 1);
  }
  else {
    uVar1 = uVar1 >> 1;
  }
  return uVar1;
}
