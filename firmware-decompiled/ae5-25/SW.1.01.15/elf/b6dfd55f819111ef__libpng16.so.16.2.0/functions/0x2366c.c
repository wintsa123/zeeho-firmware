// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00028324、DAT_00028124，根据条件分支处理，读写参数对象字段，使用常量 0xff7f、0x7fff、0xffff。
// 名称：FUN_0002366c
// 地址：0x2366c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

uint FUN_0002366c(uint param_1,uint param_2,int param_3)

{
  uint uVar1;

  if ((param_1 < param_2) && (0x7f < param_2)) {
    uVar1 = 0;
    if (param_1 != 0) {
      if (param_2 < 0xff7f) {
        param_1 = param_3 * param_1 + 0x40 >> 7;
      }
      else {
        param_1 = param_1 * 0xff;
      }
      uVar1 = ((uint)*(ushort *)(&DAT_00028324 + (param_1 >> 0xf) * 2) +
               ((param_1 & 0x7fff) * (uint)(byte)(&DAT_00028124)[param_1 >> 0xf] >> 0xc) & 0xffff)
              >> 8;
    }
  }
  else {
    uVar1 = 0xff;
  }
  return uVar1;
}
