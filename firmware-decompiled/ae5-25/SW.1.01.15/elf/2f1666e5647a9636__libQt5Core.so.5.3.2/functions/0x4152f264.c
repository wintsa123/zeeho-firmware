// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152e75c、FUN_4152f088，操作全局量 DAT_41650384，根据条件分支处理，返回处理结果。
// 名称：FUN_4152f264
// 地址：0x4152f264
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4152f264(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if ((int)param_3 < 0) {
    if ((int)param_3 < -0xfff) {
      uVar2 = FUN_4152e75c(-param_3);
      if (uVar2 == 0x80000000) {
        return 4;
      }
      uVar2 = uVar2 | (uint)(byte)(&DAT_41650384)[param_2] << 0x10 | 0xf1a00e00;
    }
    else {
      uVar2 = param_3 * -0x8000 & 0x4000000 | param_3 * -0x10 & 0x7000 | -param_3 & 0xff |
              (uint)(byte)(&DAT_41650384)[param_2] << 0x10 | 0xf2a00e00;
    }
  }
  else if ((int)param_3 < 0x1000) {
    uVar2 = param_3 & 0xff | (param_3 & 0x800) << 0xf | (param_3 & 0x700) << 4 |
            (uint)(byte)(&DAT_41650384)[param_2] << 0x10 | 0xf2000e00;
  }
  else {
    uVar2 = FUN_4152e75c(param_3);
    if (uVar2 == 0x80000000) {
      return 4;
    }
    uVar2 = uVar2 | (uint)(byte)(&DAT_41650384)[param_2] << 0x10 | 0xf1000e00;
  }
  uVar1 = FUN_4152f088(param_1,uVar2);
  return uVar1;
}
