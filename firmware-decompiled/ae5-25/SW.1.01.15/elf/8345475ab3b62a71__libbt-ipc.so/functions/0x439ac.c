// 功能：功能未能确认；可见对 cJSON_DetachItemFromArray、tolower 的调用。
// 名称：cJSON_DetachItemFromObject
// 地址：0x439ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_DetachItemFromObject(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r2;
  byte *pbVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;

  piVar6 = *(int **)(param_1 + 8);
  if (piVar6 != (int *)0x0) {
    iVar8 = 0;
    do {
      if (piVar6[8] == 0) {
        if (param_2 == 0) {
LAB_0002e544:
          uVar2 = cJSON_DetachItemFromArray(param_1,iVar8,param_3,param_4);
          return uVar2;
        }
      }
      else if (param_2 != 0) {
        pbVar5 = (byte *)(piVar6[8] + -1);
        pbVar7 = (byte *)(param_2 + -1);
        while( true ) {
          pbVar5 = pbVar5 + 1;
          bVar1 = *pbVar5;
          iVar3 = tolower((uint)bVar1);
          pbVar7 = pbVar7 + 1;
          iVar4 = tolower((uint)*pbVar7);
          param_3 = extraout_r2;
          if (iVar3 != iVar4) break;
          if (bVar1 == 0) goto LAB_0002e544;
        }
      }
      piVar6 = (int *)*piVar6;
      iVar8 = iVar8 + 1;
    } while (piVar6 != (int *)0x0);
  }
  return 0;
}
