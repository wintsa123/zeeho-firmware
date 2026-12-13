// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_0007faf4
// 地址：0x7faf4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0007faf4(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;

  iVar6 = *(int *)(param_1 + 0x80);
  puVar7 = (ushort *)**(undefined4 **)(param_1 + 0x15c);
  uVar8 = *(uint *)(param_1 + 0x11c);
  iVar4 = *(int *)(param_1 + 0x164);
  if (iVar6 != 0) {
    puVar2 = *(ushort **)(param_1 + 0x154);
    do {
      uVar1 = *puVar7;
      uVar5 = (uint)uVar1;
      if ((uVar5 & 0xfffffffe) == (uVar8 & 0xffff)) {
        puVar2[3] = 0xf000;
      }
      else {
        uVar3 = uVar1 & 1;
        if ((uVar1 & 1) != 0) {
          uVar3 = 0xff;
        }
        puVar2[2] = uVar1 >> 0xd | (uVar1 >> 0xb) << 3;
        puVar2[1] = uVar1 >> 3 & 0xf8 | uVar1 >> 8 & 7;
        puVar2[3] = uVar3;
        *puVar2 = (ushort)((uVar5 & 0x3e) << 2) | (ushort)((uVar5 & 0x3f) >> 3);
      }
      iVar6 = iVar6 + -1;
      puVar7 = puVar7 + iVar4;
      puVar2 = puVar2 + 4;
    } while (iVar6 != 0);
  }
  return;
}
