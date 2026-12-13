// 功能：功能未能确认；可见将 0x10000000039 写入 puVar5 偏移 5 处的操作。
// 名称：FUN_00011e68
// 地址：0x11e68
// 组件：djpeg
// 反编译器：Ghidra 12.2

void FUN_00011e68(int *param_1,uint param_2,uint param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar8 = param_1[0x21];
  piVar1 = (int *)param_1[0x22];
  iVar3 = *piVar1;
  iVar7 = piVar1[1];
  iVar2 = piVar1[2];
  if (0 < iVar8) {
    pbVar4 = (byte *)(iVar3 + -1);
    iVar6 = 0;
    do {
      pbVar4 = pbVar4 + 1;
      if (((*pbVar4 == param_2) && (*(byte *)(iVar7 + iVar6) == param_3)) &&
         (*(byte *)(iVar2 + iVar6) == param_4)) {
        return;
      }
      iVar6 = iVar6 + 1;
    } while (pbVar4 != (byte *)(iVar8 + -1 + iVar3));
    if (0xff < iVar8) {
      puVar5 = (undefined4 *)*param_1;
      *(undefined8 *)(puVar5 + 5) = 0x10000000039;
      (*(code *)*puVar5)(param_1);
    }
  }
  *(char *)(iVar3 + iVar8) = (char)param_2;
  *(char *)(iVar7 + iVar8) = (char)param_3;
  *(char *)(iVar2 + iVar8) = (char)param_4;
  param_1[0x21] = param_1[0x21] + 1;
  return;
}
