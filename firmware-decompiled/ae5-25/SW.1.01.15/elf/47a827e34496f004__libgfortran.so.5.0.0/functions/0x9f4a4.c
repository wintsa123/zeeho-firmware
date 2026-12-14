// 功能：实现 _gfortran_mvbits_i4：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：_gfortran_mvbits_i4
// 地址：0x9f4a4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mvbits_i4(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint unaff_r4;
  uint unaff_r6;
  bool bVar1;

  bVar1 = *param_3 == 0x20;
  if (!bVar1) {
    unaff_r4 = 1;
  }
  if (!bVar1) {
    unaff_r4 = unaff_r4 << (*param_3 & 0xff);
  }
  if (!bVar1) {
    unaff_r4 = unaff_r4 - 1;
  }
  if (bVar1) {
    unaff_r6 = 0xffffffff;
  }
  if (!bVar1) {
    unaff_r6 = unaff_r4;
  }
  if (bVar1) {
    unaff_r4 = unaff_r6;
  }
  *param_4 = (*param_1 >> (*param_2 & 0xff) & unaff_r6) << (*param_5 & 0xff) |
             *param_4 & ~(unaff_r4 << (*param_5 & 0xff));
  return;
}
