// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00080674
// 地址：0x80674
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00080674(int param_1,uint param_2,int param_3,undefined4 *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;

  for (; (param_2 < 0x1f && ((param_1 << (param_2 & 0xff)) << 1 < 0)); param_2 = param_2 * 2 + 2) {
    param_3 = param_3 + 1;
    FUN_00080674(param_1,param_2 * 2 + 1,param_3,param_4,param_5);
  }
  piVar1 = (int *)*param_4;
  *piVar1 = param_3;
  iVar2 = *param_5;
  *param_4 = piVar1 + 1;
  *param_5 = iVar2 + 1;
  return;
}
