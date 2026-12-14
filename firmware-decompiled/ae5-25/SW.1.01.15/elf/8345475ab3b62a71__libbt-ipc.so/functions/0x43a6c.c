// 功能：替换 cJSON 对象中指定键名的子项：复制新键名、替换链表中节点并删除旧节点。
// 名称：cJSON_ReplaceItemInObject
// 地址：0x43a6c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cJSON_ReplaceItemInObject(int param_1,char *param_2,undefined8 *param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  void *__dest;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  int *piVar9;

  piVar9 = *(int **)(param_1 + 8);
  if (piVar9 != (int *)0x0) {
    iVar7 = 0;
    do {
      if (piVar9[8] == 0) {
        if (param_2 == (char *)0x0) {
LAB_00043ac8:
          if (*(int *)(param_3 + 4) != 0) {
            (*DAT_000d7648)();
          }
          sVar5 = strlen(param_2);
          __dest = (void *)(*DAT_000d7644)(sVar5 + 1);
          if (__dest != (void *)0x0) {
            memcpy(__dest,param_2,sVar5 + 1);
          }
          *(void **)(param_3 + 4) = __dest;
          piVar9 = *(int **)(param_1 + 8);
          iVar3 = 0;
          if (piVar9 != (int *)0x0) {
            iVar3 = iVar7;
          }
          piVar2 = piVar9;
          if ((piVar9 != (int *)0x0 && iVar7 != 0) && -1 < iVar3) {
            do {
              piVar2 = (int *)*piVar2;
              iVar7 = iVar7 + -1;
              iVar3 = 0;
              if (piVar2 != (int *)0x0) {
                iVar3 = iVar7;
              }
            } while ((piVar2 != (int *)0x0 && iVar7 != 0) && -1 < iVar3);
          }
          if (piVar2 == (int *)0x0) {
            return;
          }
          iVar7 = *piVar2;
          *param_3 = *(undefined8 *)piVar2;
          if (iVar7 != 0) {
            *(undefined8 **)(iVar7 + 4) = param_3;
          }
          if (piVar9 == piVar2) {
            *(undefined8 **)(param_1 + 8) = param_3;
          }
          else {
            **(int **)((int)param_3 + 4) = (int)param_3;
          }
          piVar2[0] = 0;
          piVar2[1] = 0;
          cJSON_Delete();
          return;
        }
      }
      else if (param_2 != (char *)0x0) {
        pbVar6 = (byte *)(piVar9[8] + -1);
        pbVar8 = (byte *)(param_2 + -1);
        while( true ) {
          pbVar6 = pbVar6 + 1;
          bVar1 = *pbVar6;
          iVar3 = tolower((uint)bVar1);
          pbVar8 = pbVar8 + 1;
          iVar4 = tolower((uint)*pbVar8);
          if (iVar3 != iVar4) break;
          if (bVar1 == 0) goto LAB_00043ac8;
        }
      }
      piVar9 = (int *)*piVar9;
      iVar7 = iVar7 + 1;
    } while (piVar9 != (int *)0x0);
  }
  return;
}
