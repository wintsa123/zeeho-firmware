// 功能：功能未能确认；检查 uVar3 与掩码 0xf 按位与的结果是否为零。
// 名称：__raw_writesb
// 地址：0xc052d348
// 组件：Linux
// 反编译器：Ghidra 12.2

void __raw_writesb(undefined1 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;

  do {
    if (param_3 == 0) {
      return;
    }
    if (((uint)param_2 & 3) == 0) break;
    iVar7 = 4 - ((uint)param_2 & 3);
    if (param_3 < iVar7) {
      iVar7 = param_3;
    }
    *param_1 = *(undefined1 *)param_2;
    puVar1 = (undefined4 *)((int)param_2 + 1);
    if (1 < iVar7) {
      puVar1 = (undefined4 *)((int)param_2 + 2);
      *param_1 = *(undefined1 *)((int)param_2 + 1);
    }
    param_2 = puVar1;
    if (2 < iVar7) {
      param_2 = (undefined4 *)((int)puVar1 + 1);
      *param_1 = *(undefined1 *)puVar1;
    }
    param_3 = param_3 - iVar7;
  } while (param_3 == 0);
  uVar3 = param_3 - 0x10;
  if (-1 < (int)uVar3) {
    do {
      uVar4 = *param_2;
      uVar5 = param_2[1];
      uVar6 = param_2[2];
      uVar8 = param_2[3];
      param_2 = param_2 + 4;
      *param_1 = (char)uVar4;
      *param_1 = (char)((uint)uVar4 >> 8);
      *param_1 = (char)((uint)uVar4 >> 0x10);
      *param_1 = (char)((uint)uVar4 >> 0x18);
      *param_1 = (char)uVar5;
      *param_1 = (char)((uint)uVar5 >> 8);
      *param_1 = (char)((uint)uVar5 >> 0x10);
      *param_1 = (char)((uint)uVar5 >> 0x18);
      *param_1 = (char)uVar6;
      *param_1 = (char)((uint)uVar6 >> 8);
      *param_1 = (char)((uint)uVar6 >> 0x10);
      *param_1 = (char)((uint)uVar6 >> 0x18);
      *param_1 = (char)uVar8;
      *param_1 = (char)((uint)uVar8 >> 8);
      *param_1 = (char)((uint)uVar8 >> 0x10);
      *param_1 = (char)((uint)uVar8 >> 0x18);
      uVar3 = uVar3 - 0x10;
    } while (-1 < (int)uVar3);
    if ((uVar3 & 0xf) == 0) {
      return;
    }
  }
  if ((uVar3 & 8) != 0) {
    uVar4 = *param_2;
    uVar5 = param_2[1];
    param_2 = param_2 + 2;
    *param_1 = (char)uVar4;
    *param_1 = (char)((uint)uVar4 >> 8);
    *param_1 = (char)((uint)uVar4 >> 0x10);
    *param_1 = (char)((uint)uVar4 >> 0x18);
    *param_1 = (char)uVar5;
    *param_1 = (char)((uint)uVar5 >> 8);
    *param_1 = (char)((uint)uVar5 >> 0x10);
    *param_1 = (char)((uint)uVar5 >> 0x18);
  }
  puVar1 = param_2;
  if ((uVar3 & 4) != 0) {
    puVar1 = param_2 + 1;
    uVar4 = *param_2;
    *param_1 = (char)uVar4;
    *param_1 = (char)((uint)uVar4 >> 8);
    *param_1 = (char)((uint)uVar4 >> 0x10);
    *param_1 = (char)((uint)uVar4 >> 0x18);
  }
  uVar3 = uVar3 & 3;
  if (uVar3 == 0) {
    return;
  }
  *param_1 = *(undefined1 *)puVar1;
  puVar2 = (undefined1 *)((int)puVar1 + 1);
  if (1 < uVar3) {
    puVar2 = (undefined1 *)((int)puVar1 + 2);
    *param_1 = *(undefined1 *)((int)puVar1 + 1);
  }
  if (2 < uVar3) {
    *param_1 = *puVar2;
  }
  return;
}
