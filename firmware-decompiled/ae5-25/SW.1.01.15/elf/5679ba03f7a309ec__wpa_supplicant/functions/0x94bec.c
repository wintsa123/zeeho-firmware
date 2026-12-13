// 功能：功能未能确认；检查 uVar1 与掩码 0x300 按位与的结果是否为零。
// 名称：FUN_00094bec
// 地址：0x94bec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00094bec(int param_1,ushort *param_2,ushort *param_3)

{
  ushort uVar1;
  ushort *puVar3;
  ushort *puVar2;
  ushort uVar4;
  ushort *puVar5;
  ushort *puVar6;

  if (param_2 != (ushort *)0x0) {
    puVar2 = param_2;
    puVar5 = param_3;
    do {
      puVar3 = puVar2 + 2;
      puVar6 = puVar5 + 2;
      *(undefined4 *)puVar5 = *(undefined4 *)puVar2;
      puVar2 = puVar3;
      puVar5 = puVar6;
    } while (puVar3 != param_2 + 0xc);
    *puVar6 = *puVar3;
    uVar1 = *(ushort *)(*(int *)(param_1 + 4) + 0x11c);
    uVar4 = *param_3 & (uVar1 | 0x38c);
    if ((uVar1 & 0x300) == 0) {
      uVar4 = uVar4 & 0xff7f;
    }
    if (-1 < (int)((uint)uVar1 << 0x18)) {
      uVar4 = uVar4 & 0xfcff;
    }
    *param_3 = uVar4;
  }
  return;
}
