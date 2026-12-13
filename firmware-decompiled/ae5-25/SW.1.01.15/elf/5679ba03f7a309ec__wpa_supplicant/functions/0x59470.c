// 功能：功能未能确认；函数体调用了 FUN_0005918a。
// 名称：FUN_00059470
// 地址：0x59470
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00059470(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;

  puVar4 = param_1 + 0x40;
  uVar3 = 0;
  puVar2 = param_1;
  do {
    if (*(uint *)(param_1 + 0x3fc) <= uVar3) {
      return 0;
    }
    puVar6 = puVar2;
    for (uVar5 = 0; uVar5 < *(uint *)(puVar2 + 0x40); uVar5 = uVar5 + 1) {
      puVar6 = puVar6 + 1;
      iVar1 = FUN_0005918a(puVar4[-0x40],*puVar6);
      if (iVar1 == param_2) {
        return 1;
      }
    }
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 0x44;
    puVar4 = puVar4 + 0x44;
  } while( true );
}
