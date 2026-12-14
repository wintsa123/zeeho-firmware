// 功能：实现 av_xtea_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：av_xtea_init
// 地址：0x3e040
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_xtea_init(uint *param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = *param_2;
  *param_1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18;
  uVar1 = param_2[1];
  param_1[1] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  uVar1 = param_2[2];
  param_1[2] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  uVar1 = param_2[3];
  param_1[3] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  return;
}
