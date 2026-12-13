// 功能：功能未能确认；可见对 DAT_000d9b20 执行掩码为 1 的按位或操作。
// 名称：FUN_0004f3bc
// 地址：0x4f3bc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004f3bc(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  puVar5 = *(undefined4 **)(DAT_000d91bc + 0x1c);
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  if (puVar5[3] != 0) {
    cVar1 = *(char *)(*(int *)(DAT_000d91bc + 0x14) + -1);
    if ((cVar1 == ' ') || (cVar1 == '\t')) {
      DAT_000d9b20 = DAT_000d9b20 | 1;
    }
    if (puVar5[4] != *(int *)(puVar5[3] + 8)) {
      FUN_0008603c();
    }
    iVar3 = puVar5[3];
    uVar2 = *(uint *)(iVar3 + 0xc);
    *(uint *)(iVar3 + 0xc) = uVar2 & 0xfffffffe;
    if ((int)(uVar2 << 0x1e) < 0) {
      FUN_000558f8(*(undefined4 *)(iVar3 + 4));
    }
  }
  iVar3 = DAT_000d91bc;
  puVar4 = (undefined4 *)(DAT_000d91bc + 0x20);
  *(undefined4 *)(DAT_000d91bc + 0x14) = puVar5[1];
  *(undefined4 *)(iVar3 + 0xc) = puVar5[2];
  *(undefined4 *)(iVar3 + 0x48) = puVar5[7];
  *(undefined4 *)(iVar3 + 0x40) = puVar5[5];
  *(undefined4 *)(iVar3 + 0x44) = puVar5[6];
  *(undefined4 *)(iVar3 + 0x1c) = *puVar5;
  if (puVar5 != puVar4) {
    FUN_0008603c(puVar5);
  }
  FUN_0005551c();
  return;
}
