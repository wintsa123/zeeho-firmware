// 功能：功能未能确认；函数体调用了 FUN_0017afc4。
// 名称：FUN_0017c564
// 地址：0x17c564
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0017c564(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint local_28;
  uint uStack_24;

  FUN_0017afc4(&local_28,param_2,4,param_3);
  *param_1 = (*(uint *)(param_2 + 2) | local_28) -
             ((*(uint *)(param_2 + 2) ^ local_28) >> 1 & 0x7fff7fff);
  uVar1 = *(uint *)(param_2 + param_3 + 2);
  *(uint *)((int)param_1 + param_3) = (uVar1 | uStack_24) - ((uVar1 ^ uStack_24) >> 1 & 0x7fff7fff);
  return;
}
