// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152e75c、FUN_4152f088，操作全局量 DAT_41650384、LAB_4152f112，根据条件分支处理，返回处理结果。
// 名称：FUN_4152f0e4
// 地址：0x4152f0e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4152f0e4(undefined4 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = (uint)(byte)(&DAT_41650384)[param_2] << 8;
  if (0xffff < param_3) {
    uVar1 = FUN_4152e75c(param_3);
    if (uVar1 != 0x80000000) {
      uVar4 = uVar1 | uVar4 | 0xf04f0000;
      goto LAB_4152f112;
    }
    uVar1 = FUN_4152e75c(~param_3);
    if (uVar1 != 0x80000000) {
      uVar4 = uVar1 | uVar4 | 0xf06f0000;
      goto LAB_4152f112;
    }
  }
  iVar3 = FUN_4152f088(param_1,param_3 << 4 & 0x7000 | uVar4 | param_3 & 0xff |
                               param_3 << 4 & 0xf0000 | (param_3 & 0x800) << 0xf | 0xf2400000);
  if (iVar3 == 0) {
    uVar2 = 0;
    if (0xffff < param_3) {
      uVar4 = param_3 >> 0xc & 0x7000 |
              param_3 >> 1 & 0x4000000 |
              (param_3 & 0xffffff) >> 0x10 | uVar4 | param_3 >> 0xc & 0xf0000 | 0xf2c00000;
LAB_4152f112:
      uVar2 = FUN_4152f088(param_1,uVar4);
      return uVar2;
    }
  }
  else {
    uVar2 = *param_1;
  }
  return uVar2;
}
