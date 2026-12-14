// 功能：在 cJSON 对象中按名称查找子项，比较键名时使用 tolower 不区分大小写。
// 名称：cJSON_GetObjectItem
// 地址：0x43794
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int * cJSON_GetObjectItem(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  byte *pbVar6;

  piVar5 = *(int **)(param_1 + 8);
  do {
    if (piVar5 == (int *)0x0) {
      return (int *)0x0;
    }
    while (piVar5[8] == 0) {
      if (param_2 == 0) {
        return piVar5;
      }
      piVar5 = (int *)*piVar5;
      if (piVar5 == (int *)0x0) {
        return (int *)0x0;
      }
    }
    if (param_2 != 0) {
      pbVar4 = (byte *)(piVar5[8] + -1);
      pbVar6 = (byte *)(param_2 + -1);
      while( true ) {
        pbVar4 = pbVar4 + 1;
        bVar1 = *pbVar4;
        iVar2 = tolower((uint)bVar1);
        pbVar6 = pbVar6 + 1;
        iVar3 = tolower((uint)*pbVar6);
        if (iVar2 != iVar3) break;
        if (bVar1 == 0) {
          return piVar5;
        }
      }
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}
