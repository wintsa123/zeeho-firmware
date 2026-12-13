// 功能：功能未能确认；可见将 param_1 写入 iVar2 偏移 0x14 处的操作。
// 名称：FUN_0004e460
// 地址：0x4e460
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004e460(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  uVar3 = FUN_0008b934();
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  if (*(int *)(DAT_000d91bc + 0x1c) == 0) {
    puVar4 = (undefined4 *)(DAT_000d91bc + 0x20);
  }
  else {
    puVar4 = (undefined4 *)FUN_000976be(0x20);
    *puVar4 = *(undefined4 *)(DAT_000d91bc + 0x1c);
  }
  iVar2 = DAT_000d91bc;
  puVar1 = (undefined4 *)(DAT_000d91bc + 0x14);
  *(undefined4 **)(DAT_000d91bc + 0x1c) = puVar4;
  puVar4[1] = *puVar1;
  puVar4[2] = *(undefined4 *)(iVar2 + 0xc);
  puVar4[7] = *(undefined4 *)(iVar2 + 0x48);
  puVar4[5] = *(undefined4 *)(iVar2 + 0x40);
  uVar5 = *(undefined4 *)(iVar2 + 0x44);
  puVar4[3] = param_2;
  puVar4[6] = uVar5;
  if (param_2 != 0) {
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 1;
    puVar4[4] = param_1;
  }
  *(undefined4 *)(iVar2 + 0x14) = param_1;
  *(undefined4 *)(iVar2 + 0xc) = uVar3;
  *(undefined4 *)(iVar2 + 0x48) = 0;
  FUN_0005551c();
  return;
}
