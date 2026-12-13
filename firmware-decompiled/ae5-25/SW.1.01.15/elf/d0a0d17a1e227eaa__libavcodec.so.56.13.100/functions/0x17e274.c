// 功能：功能未能确认；函数体调用了 FUN_0017dbd0。
// 名称：FUN_0017e274
// 地址：0x17e274
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0017e274(int *param_1,uint *param_2,int param_3)

{
  uint local_28;
  uint uStack_24;

  FUN_0017dbd0(&local_28,param_2,4,param_3);
  *param_1 = (*param_2 | local_28) - ((*param_2 ^ local_28) >> 1 & 0x7fff7fff);
  *(uint *)((int)param_1 + param_3) =
       (*(uint *)((int)param_2 + param_3) | uStack_24) -
       ((*(uint *)((int)param_2 + param_3) ^ uStack_24) >> 1 & 0x7fff7fff);
  return;
}
