// 功能：功能未能确认；函数体调用了 FUN_0015b2d4。
// 名称：FUN_0016d444
// 地址：0x16d444
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0016d444(int *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;

  uVar2 = FUN_0015b2d4();
  iVar1 = ((int)((uint)*(byte *)((int)param_1 + (1 - param_2)) +
                 (uint)*(byte *)((int)uVar2 - (int)((ulonglong)uVar2 >> 0x20)) +
                 (uint)*(byte *)((int)param_1 + (2 - param_2)) +
                 (uint)*(byte *)((int)param_1 + (3 - param_2)) + 2) >> 2) * 0x1010101;
  *param_1 = iVar1;
  *(int *)((int)param_1 + param_2) = iVar1;
  *(int *)((int)param_1 + param_2 * 2) = iVar1;
  *(int *)((int)param_1 + param_2 * 3) = iVar1;
  return;
}
