// 功能：启动 timer_list 序列输出：首次调用时用 ktime_get 记录基准时间，复位私有游标，并按请求的 64 位偏移跳过前面的条目。
// 名称：timer_list_start
// 地址：0xc044c5ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int * timer_list_start(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int iStack_18;
  int iStack_14;

  piVar4 = *(int **)(param_1 + 0x48);
  if (param_2[1] == 0 && *param_2 == 0) {
    ktime_get(&iStack_18);
    piVar4[2] = iStack_18;
    piVar4[3] = iStack_14;
  }
  *(undefined1 *)(piVar4 + 1) = 0;
  *piVar4 = -1;
  iVar2 = *param_2;
  iVar3 = param_2[1];
  if (iVar2 != 0 || iVar3 != 0) {
    *piVar4 = 0;
    while( true ) {
      bVar5 = iVar2 != 0;
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + -1 + (uint)bVar5;
      if (iVar2 == 0 && iVar3 == 0) break;
      while (iVar1 = *piVar4, *piVar4 = iVar1 + 1, 0 < iVar1 + 1) {
        if ((char)piVar4[1] != '\0') {
          return (int *)0x0;
        }
        bVar5 = iVar2 != 0;
        iVar2 = iVar2 + -1;
        *piVar4 = -1;
        iVar3 = iVar3 + -1 + (uint)bVar5;
        *(undefined1 *)(piVar4 + 1) = 1;
        if (iVar2 == 0 && iVar3 == 0) {
          return piVar4;
        }
      }
    }
  }
  return piVar4;
}
