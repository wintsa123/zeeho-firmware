// 功能：实现 _gfortran_mvbits_i2：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：_gfortran_mvbits_i2
// 地址：0x9f468
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_mvbits_i2(ushort *param_1,uint *param_2,uint *param_3,ushort *param_4,uint *param_5)

{
  short sVar1;
  int unaff_r4;
  uint uVar2;
  bool bVar3;

  bVar3 = *param_3 != 0x10;
  if (bVar3) {
    unaff_r4 = 1;
  }
  if (bVar3) {
    unaff_r4 = unaff_r4 << (*param_3 & 0xff);
  }
  sVar1 = (short)unaff_r4;
  if (bVar3) {
    sVar1 = sVar1 + -1;
  }
  if (bVar3) {
    uVar2 = (uint)sVar1;
  }
  else {
    uVar2 = 0xffffffff;
  }
  *param_4 = (ushort)(((int)(uint)*param_1 >> (*param_2 & 0xff) & uVar2) << (*param_5 & 0xff)) |
             *param_4 & ~(ushort)(uVar2 << (*param_5 & 0xff));
  return;
}
