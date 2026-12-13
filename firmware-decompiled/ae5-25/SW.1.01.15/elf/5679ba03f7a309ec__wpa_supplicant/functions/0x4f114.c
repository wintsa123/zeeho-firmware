// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_0004f114
// 地址：0x4f114
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004f114(undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar1 = strcmp(param_2,(char *)((int)&DAT_0010bf59 + 1));
  puVar3 = *(undefined4 **)*param_1;
  uVar2 = extraout_r2;
  if (iVar1 != 0) {
    while ((puVar3 != (undefined4 *)0x0 &&
           (iVar1 = strcmp((char *)(puVar3 + 0x14),param_2), uVar2 = extraout_r2_00, iVar1 != 0))) {
      puVar3 = (undefined4 *)puVar3[6];
    }
    uVar2 = FUN_0004f0e0(puVar3,param_1,uVar2,param_4);
    return uVar2;
  }
  while (puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)puVar3[6];
    if (((puVar3[0x2d3] != 0) || ((puVar3[0x3d] != 0 && (*(int *)(puVar3[0x3d] + 0x2b8) != 0)))) &&
       (FUN_0004f0e0(puVar3,param_1), puVar3 == param_1)) {
      iVar1 = 1;
    }
    puVar3 = puVar4;
  }
  if ((iVar1 == 0) &&
     ((param_1[0x2d3] != 0 || ((param_1[0x3d] != 0 && (*(int *)(param_1[0x3d] + 0x2b8) != 0)))))) {
    FUN_000204c8(2,"Remove calling_wpa_s P2P group");
    FUN_0004f0e0(param_1,param_1);
  }
  return 0;
}
