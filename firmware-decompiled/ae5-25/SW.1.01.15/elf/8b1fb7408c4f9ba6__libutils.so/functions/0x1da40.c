// 功能：实现 strlen16：处理相关业务逻辑；包含循环遍历，返回处理结果。
// 名称：strlen16
// 地址：0x1da40
// 组件：libutils.so
// 反编译器：Ghidra 12.2

int strlen16(short *param_1)

{
  short *psVar1;
  short *psVar2;

  psVar1 = param_1;
  do {
    psVar2 = psVar1;
    psVar1 = psVar2 + 1;
  } while (*psVar2 != 0);
  return (int)psVar2 - (int)param_1 >> 1;
}
