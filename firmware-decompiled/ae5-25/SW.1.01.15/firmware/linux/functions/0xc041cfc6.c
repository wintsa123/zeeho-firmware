// 功能：解析 CMA 保留内存参数：从结构读取起止页号并换算为字节写入全局变量，置类型为 2，并查询 bootup 保护范围。
// 名称：assign_chunkmem_param_cma
// 地址：0xc041cfc6
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void assign_chunkmem_param_cma(int param_1)

{
  int *piVar1;

  if ((param_1 == 0) ||
     (piVar1 = *(int **)(param_1 + 0xec), *(int **)(param_1 + 0xec) == (int *)0x0)) {
    piVar1 = _DAT_c0849808;
  }
  DAT_c08058e8 = *piVar1 << 0xc;
  DAT_c08058ec = piVar1[1] << 0xc;
  printk(&DAT_c074aedc);
  DAT_c08058f0 = 2;
  sp_bootup_prot_get_range(0,&DAT_c08058f8,&DAT_c08058f4);
  return;
}
