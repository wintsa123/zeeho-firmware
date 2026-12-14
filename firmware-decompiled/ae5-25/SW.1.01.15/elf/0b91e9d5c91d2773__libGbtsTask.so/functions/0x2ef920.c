// 功能：实现 CrossCorrelation：处理相关业务逻辑；调用 block、VectorSignedToFloat，包含循环遍历，读写参数对象字段。
// 名称：CrossCorrelation
// 地址：0x2ef920
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002ef998) */
/* WARNING: Removing unreachable block (ram,0x002ef9a2) */

void CrossCorrelation(int param_1,int param_2)

{
  short *psVar1;
  short *psVar2;
  uint in_fpscr;

  psVar2 = (short *)(param_1 + -2);
  psVar1 = (short *)(param_2 + -2);
  do {
    psVar2 = psVar2 + 1;
    psVar1 = psVar1 + 1;
    VectorSignedToFloat((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat((int)*psVar1,(byte)(in_fpscr >> 0x16) & 3);
  } while (psVar2 != (short *)(param_1 + 0x7e));
  return;
}
