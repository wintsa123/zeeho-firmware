// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00080ca8
// 地址：0x80ca8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00080ca8(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar4 = param_2 - 0x10;
  uVar6 = param_1[2];
  uVar7 = param_1[4];
  uVar2 = uVar6 + 0x10;
  if (uVar7 <= uVar6 + 0x10) {
    uVar2 = uVar7;
  }
  uVar1 = *(uint *)(*param_1 + (uVar6 >> 3));
  param_1[2] = uVar2;
  uVar3 = *(uint *)(*param_1 + (uVar2 >> 3));
  uVar5 = uVar4 + uVar2;
  if (uVar7 <= uVar4 + uVar2) {
    uVar5 = uVar7;
  }
  param_1[2] = uVar5;
  return ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
          ) << (uVar2 & 7)) >> (0x20 - uVar4 & 0xff) |
         (((uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
           uVar1 >> 0x18) << (uVar6 & 7)) >> 0x10) << (uVar4 & 0xff);
}
