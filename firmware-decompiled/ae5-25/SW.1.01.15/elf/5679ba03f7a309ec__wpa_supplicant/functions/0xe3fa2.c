// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_000dc3d4、FUN_000204c8、FUN_000e3930、FUN_000d9f20，使用字符串 "nl80211: Update ifindex for a removed interfa…"，并访问全局量 LAB_000e3fe6，根据条件分支处理。
// 名称：FUN_000e3fa2
// 地址：0xe3fa2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000e3fa2(undefined4 *param_1,int param_2,ushort *param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  ushort *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;

  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  piVar3 = (int *)param_1[1];
  do {
    puVar4 = piVar3 + -1;
    if (puVar4 == param_1) {
      return (undefined4 *)0x0;
    }
    if (param_2 == piVar3[0x10]) {
      return puVar4;
    }
    if (piVar3[0x11] != 0) {
      puVar2 = param_3;
      iVar1 = param_4;
      while( true ) {
        if (((iVar1 < 4) || (uVar5 = (uint)*puVar2, uVar5 < 4)) || (iVar1 < (int)uVar5))
        goto LAB_000e3fe6;
        if (puVar2[1] == 3) break;
        uVar5 = uVar5 + 3 & 0xfffffffc;
        iVar1 = iVar1 - uVar5;
        puVar2 = (ushort *)((int)puVar2 + uVar5);
      }
      iVar1 = strcmp((char *)(puVar2 + 2),(char *)(piVar3[0xc6] + 0x18));
      if (iVar1 == 0) {
        FUN_000dc3d4(*puVar4);
        FUN_000204c8(2,"nl80211: Update ifindex for a removed interface");
        iVar1 = FUN_000e3930(puVar4,0,0,0);
        if (-1 < iVar1) {
          return puVar4;
        }
        FUN_000204c8(2,
                     "nl80211: Found matching own interface, but failed to complete reinitialization"
                    );
        if (param_5 == (undefined4 *)0x0) {
          return puVar4;
        }
        *param_5 = 1;
        return puVar4;
      }
    }
LAB_000e3fe6:
    iVar1 = FUN_000d9f20(puVar4,param_2,0xffffffff);
    if (iVar1 != 0) {
      return puVar4;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
