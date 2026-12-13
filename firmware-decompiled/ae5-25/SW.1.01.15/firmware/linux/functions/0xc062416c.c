// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：dev_getbyhwaddr_rcu
// 地址：0xc062416c
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_getbyhwaddr_rcu(int param_1,uint param_2,void *param_3)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0xa0);
  while( true ) {
    if ((int *)(param_1 + 0xa0) == piVar2) {
      return 0;
    }
    if ((*(ushort *)(piVar2 + 0x48) == param_2) &&
       (iVar1 = memcmp((void *)piVar2[0x69],param_3,(uint)*(byte *)((int)piVar2 + 0x14b)),
       iVar1 == 0)) break;
    piVar2 = (int *)*piVar2;
  }
  return (int)(piVar2 + -0xd);
}
