// 功能：处理输入格式的转换说明与字符集，按格式选择数据解析回调。
// 名称：FUN_0804bec8
// 地址：0x804bec8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0804bec8(undefined4 param_1,uint *param_2,int *param_3,undefined4 *param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  int unaff_r9;
  int iVar10;
  undefined *local_34 [4];

  local_34[0] = &DAT_0805b8e7;
  local_34[1] = &DAT_0805b8ea;
  local_34[2] = &DAT_0805b8ed;
  pcVar1 = FUN_0804af5c;
  if (param_2[6] != 3) {
    pcVar1 = thunk_FUN_0804c164;
  }
  uVar4 = param_2[2] - 1;
  if (0x15c < uVar4) {
    unaff_r9 = param_2[2] - 0x15d;
    param_2[2] = 0x15d;
  }
  puVar9 = param_2 + 7;
  if (uVar4 < 0x15d) {
    unaff_r9 = 0;
  }
  *param_2 = *param_2 | 0xd00;
  iVar10 = 0;
  puVar8 = puVar9;
  do {
    iVar2 = FUN_08011210(local_34[iVar10],*(undefined1 *)*param_3,2);
    if (iVar2 != 0) {
      if (iVar10 == 1) {
        if (param_2[1] == 0) {
          param_2[1] = 8;
          *param_2 = *param_2 | 0x200;
        }
        uVar4 = *param_2 & 0xfffffaff;
LAB_0804bf50:
        *param_2 = uVar4;
      }
      else if (iVar10 == 2) {
        if ((*param_2 & 0x600) != 0x200) goto LAB_0804bf80;
        param_2[1] = 0x10;
        uVar4 = *param_2 | 0x100;
        goto LAB_0804bf50;
      }
      uVar4 = param_2[2];
      param_2[2] = uVar4 - 1;
      if (uVar4 != 0) {
        pbVar5 = (byte *)*param_3;
        *param_3 = (int)(pbVar5 + 1);
        puVar7 = (uint *)((int)puVar8 + 1);
        *(byte *)puVar8 = *pbVar5;
        iVar2 = param_3[1];
        param_3[1] = iVar2 + -1;
        puVar8 = puVar7;
        if ((iVar2 + -1 < 1) && (iVar2 = (*(code *)param_2[0x60])(param_1,param_3), iVar2 != 0)) {
          iVar10 = 0;
          goto LAB_0804c026;
        }
      }
    }
LAB_0804bf80:
    iVar10 = iVar10 + 1;
  } while (iVar10 != 3);
  if (param_2[1] == 0) {
    param_2[1] = 10;
  }
  FUN_0804c0f4(param_2[5],"8901234567]" + (10 - param_2[1]));
  iVar10 = 0;
  while( true ) {
    puVar7 = puVar8;
    if (param_2[2] == 0) break;
    pbVar5 = (byte *)*param_3;
    uVar4 = (uint)*pbVar5;
    if (*(char *)(param_2[5] + uVar4) == '\0') break;
    if ((uVar4 == 0x30) && ((int)(*param_2 << 0x14) < 0)) {
      iVar10 = iVar10 + 1;
      if (unaff_r9 != 0) {
        unaff_r9 = unaff_r9 + -1;
        param_2[2] = param_2[2] + 1;
      }
    }
    else {
      *param_2 = *param_2 & 0xfffff6ff;
      puVar7 = (uint *)((int)puVar8 + 1);
      *(byte *)puVar8 = *pbVar5;
    }
    iVar2 = param_3[1];
    param_3[1] = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      iVar2 = (*(code *)param_2[0x60])(param_1,param_3);
      if (iVar2 != 0) break;
    }
    else {
      *param_3 = *param_3 + 1;
    }
    param_2[2] = param_2[2] - 1;
    puVar8 = puVar7;
  }
LAB_0804c026:
  if ((int)(*param_2 << 0x17) < 0) {
    if (puVar9 < puVar7) {
      (*(code *)param_2[0x5f])(param_1,*(byte *)((int)puVar7 + -1),param_3);
      puVar7 = (uint *)((int)puVar7 + -1);
    }
    if (puVar7 == puVar9) {
      return 1;
    }
  }
  if ((*param_2 & 0x10) == 0) {
    *(byte *)puVar7 = 0;
    uVar3 = (*(pcVar1 + 1))(param_1,puVar9,0,param_2[1]);
    puVar6 = (undefined4 *)*param_4;
    uVar4 = *param_2;
    *param_4 = puVar6 + 1;
    puVar6 = (undefined4 *)*puVar6;
    if ((uVar4 & 0x20) == 0) {
      if ((int)(uVar4 << 0x1f) < 0) {
        *(short *)puVar6 = (short)uVar3;
      }
      else {
        *puVar6 = uVar3;
      }
    }
    else {
      *puVar6 = uVar3;
    }
    param_2[3] = param_2[3] + 1;
  }
  param_2[4] = (uint)((int)puVar7 + param_2[4] + (iVar10 - (int)puVar9));
  return 0;
}
