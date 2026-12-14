// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004a404
// 地址：0x4a404
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0004a404(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = param_1[2];
  uVar2 = *(uint *)(*param_1 + (uVar1 >> 3));
  if (param_2 + uVar1 < (uint)param_1[4]) {
    param_1[2] = param_2 + uVar1;
  }
  else {
    param_1[2] = param_1[4];
  }
  return ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18
          ) << (uVar1 & 7)) >> (0x20U - param_2 & 0xff);
}
