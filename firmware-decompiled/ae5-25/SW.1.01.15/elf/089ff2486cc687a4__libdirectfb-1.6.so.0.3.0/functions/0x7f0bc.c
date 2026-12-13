// 功能：功能未能确认；检查 uVar1 与掩码 0x8000 按位与的结果是否为零。
// 名称：FUN_0007f0bc
// 地址：0x7f0bc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0007f0bc(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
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
    puVar3 = *(ushort **)(param_1 + 0x154);
    do {
      uVar1 = *puVar7;
      uVar5 = (uint)uVar1;
      if ((uVar5 & 0x7fff) == (uVar8 & 0xffff)) {
        puVar3[3] = 0xf000;
      }
      else {
        puVar3[2] = uVar1 >> 7 & 0xf8 | (ushort)((uVar5 & 0x7fff) >> 0xc);
        if ((uVar1 & 0x8000) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0xff;
        }
        puVar3[1] = uVar1 >> 2 & 0xf8 | (ushort)((uVar5 & 0x3ff) >> 7);
        *puVar3 = (uVar1 & 0x1f) << 3 | (ushort)((uVar5 & 0x1f) >> 2);
        puVar3[3] = uVar2;
      }
      iVar6 = iVar6 + -1;
      puVar7 = puVar7 + iVar4;
      puVar3 = puVar3 + 4;
    } while (iVar6 != 0);
  }
  return;
}
