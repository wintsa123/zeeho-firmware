// 功能：实现 png_set_option：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x354，返回处理结果。
// 名称：png_set_option
// 地址：0x420577bc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

uint png_set_option(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 == 0 || 0xb < param_2) {
    uVar1 = 1;
  }
  else {
    uVar1 = param_2 & 1;
    if (uVar1 == 0) {
      uVar3 = 3 << (param_2 & 0xff);
      uVar1 = uVar3;
      if (param_3 == 0) {
        uVar1 = 2 << (param_2 & 0xff);
      }
      uVar2 = *(uint *)(param_1 + 0x354);
      *(uint *)(param_1 + 0x354) = uVar2 & ~uVar3 | uVar1;
      uVar1 = (int)(uVar3 & uVar2) >> (param_2 & 0xff);
    }
  }
  return uVar1;
}
