// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_0004886c、FUN_00054642、FUN_00056c10、FUN_0004e4e8，使用字符串 "P2P: Request to cancel group formation"，并访问全局量 LAB_00048946_1，根据条件分支处理。
// 名称：FUN_0004ef0c
// 地址：0x4ef0c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ef0c(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;

  piVar4 = (int *)*param_1;
  if (piVar4[0x18] != 0) {
    FUN_000204c8(2,"P2P: Request to cancel group formation");
    bVar1 = false;
    if (*(char *)((int)param_1 + 0xad6) != '\0') {
      iVar2 = FUN_0004886c(param_1 + 0x2b4);
      bVar1 = iVar2 == 0;
    }
    puVar3 = (undefined1 *)FUN_00054642(piVar4[0x18]);
    if (puVar3 != (undefined1 *)0x0) {
      bVar1 = true;
      FUN_000204c8(2,"P2P: Unauthorize pending GO Neg peer %02x:%02x:%02x:%02x:%02x:%02x",*puVar3,
                   puVar3[1],puVar3[2],puVar3[3],puVar3[4],puVar3[5]);
      FUN_00056c10(piVar4[0x18],puVar3);
    }
    if (param_1[0x5c] == 0x50a61) {
      FUN_000204c8(2,"P2P: Stop pending scan for join");
      bVar1 = true;
      param_1[0x5c] = &LAB_00048946_1;
    }
    if (param_1[0x2e3] != 0) {
      bVar1 = true;
      FUN_000204c8(2,"P2P: Stop pending PD before join");
      param_1[0x2e3] = 0;
    }
    FUN_0004e4e8(param_1);
    for (iVar2 = *piVar4; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
      if ((piVar4[0x1a] == iVar2) &&
         ((*(int *)(iVar2 + 0xb70) != 0 || (*(int *)(*(int *)(iVar2 + 0x10) + 0xb3c) == 4)))) {
        FUN_000204c8(2,"P2P: Interface %s in group formation found - cancelling",iVar2 + 0x50);
        FUN_000257a0(0x4944d,*(undefined4 *)(iVar2 + 0x14),0);
        if (*(int *)(iVar2 + 0xb70) == 0) {
          FUN_00049468(iVar2,3);
          return 0;
        }
        FUN_00049294(iVar2,0);
        return 0;
      }
      if (*(int *)(iVar2 + 0xb74) != 0) {
        FUN_000204c8(2,"P2P: Interface %s in invitation found - cancelling",iVar2 + 0x50);
        FUN_00049420(iVar2,0);
        return 0;
      }
    }
    if (bVar1) {
      return 0;
    }
    FUN_000204c8(2,"P2P: No ongoing group formation found");
  }
  return 0xffffffff;
}
