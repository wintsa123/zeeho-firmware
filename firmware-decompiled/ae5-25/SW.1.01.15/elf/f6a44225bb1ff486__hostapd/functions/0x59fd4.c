// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：FUN_00059fd4
// 地址：0x59fd4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 * FUN_00059fd4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 local_1c [8];

  local_1c[0] = 0x15;
  if (*(int *)(param_2 + 0x34) == 5) {
    bVar1 = *(int *)(param_2 + 0x30) != 0;
    if (bVar1) {
      pcVar5 = "EXPORTER_EAP_TLS_Key_Material";
      puVar6 = local_1c;
    }
    else {
      pcVar5 = "ttls keying material";
      puVar6 = (undefined1 *)0x0;
    }
    iVar2 = FUN_00070754(param_1,param_2,pcVar5,puVar6,bVar1,0x80);
    if (iVar2 != 0) {
      puVar3 = malloc(0x40);
      if (puVar3 != (undefined4 *)0x0) {
        puVar7 = (undefined4 *)(iVar2 + 0x40);
        puVar9 = puVar3;
        do {
          puVar8 = puVar7 + 2;
          uVar4 = puVar7[1];
          *puVar9 = *puVar7;
          puVar9[1] = uVar4;
          puVar9 = puVar9 + 2;
          puVar7 = puVar8;
        } while (puVar8 != (undefined4 *)(iVar2 + 0x80));
      }
      FUN_00033632(iVar2,0x80);
      if (puVar3 != (undefined4 *)0x0) {
        *param_3 = 0x40;
        FUN_000337d8(2,"EAP-TTLS: Derived EMSK",puVar3);
        return puVar3;
      }
    }
    FUN_000337a0(2,"EAP-TTLS: Failed to derive EMSK");
  }
  return (undefined4 *)0x0;
}
