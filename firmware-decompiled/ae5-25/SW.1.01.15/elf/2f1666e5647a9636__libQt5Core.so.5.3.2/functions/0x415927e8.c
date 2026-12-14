// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41592e60、FUN_415923e8、FUN_41592f5a，操作全局量 LAB_41592830、LAB_415928f6，根据条件分支处理，包含循环遍历。
// 名称：FUN_415927e8
// 地址：0x415927e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415927e8(uint param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  uint local_30;
  byte *local_2c;
  undefined4 uStack_28;

  *param_2 = 1;
  iVar9 = *(int *)(param_1 + 4);
  iVar6 = *(int *)(param_1 + 0x14);
  local_30 = param_1;
  local_2c = param_2;
  uStack_28 = param_3;
  iVar1 = FUN_41592e60(param_1,2);
  while( true ) {
    pcVar2 = *(char **)(param_1 + 4);
    if (*(char **)(param_1 + 8) <= pcVar2) break;
    local_30 = 0;
    if (*pcVar2 == '\"') break;
    if (*pcVar2 == '\\') {
      iVar3 = FUN_415923e8(param_1 + 4,*(char **)(param_1 + 8),&local_30);
      if (iVar3 == 0) {
        uVar4 = 8;
        goto LAB_41592830;
      }
    }
    else {
      *(char **)(param_1 + 4) = pcVar2 + 1;
      local_2c = (byte *)&local_30;
      iVar3 = FUN_41592f5a(*pcVar2,&local_2c,param_1 + 4);
      if (iVar3 < 0) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        uVar4 = 9;
        goto LAB_41592830;
      }
    }
    if ((0xff < local_30) || (0x7fff < *(int *)(param_1 + 4) - iVar9)) {
      *param_2 = 0;
      break;
    }
    iVar3 = FUN_41592e60(param_1,1);
    *(char *)(*(int *)(param_1 + 0xc) + iVar3) = (char)local_30;
  }
  uVar5 = *(int *)(param_1 + 4) + 1;
  *(uint *)(param_1 + 4) = uVar5;
  if (uVar5 < *(uint *)(param_1 + 8)) {
    uVar5 = (uint)*param_2;
    if (uVar5 == 0) {
      *(int *)(param_1 + 4) = iVar9;
      *(int *)(param_1 + 0x14) = iVar6 + 4;
      while( true ) {
        pcVar7 = *(char **)(param_1 + 4);
        pcVar2 = *(char **)(param_1 + 8);
        if ((pcVar2 <= pcVar7) || (local_30 = uVar5, *pcVar7 == '\"')) break;
        if (*pcVar7 == '\\') {
          iVar9 = FUN_415923e8(param_1 + 4,pcVar2,&local_30);
          if (iVar9 == 0) {
            uVar4 = 8;
LAB_415928f6:
            *(undefined4 *)(param_1 + 0x1c) = uVar4;
            return 0;
          }
        }
        else {
          *(char **)(param_1 + 4) = pcVar7 + 1;
          local_2c = (byte *)&local_30;
          iVar9 = FUN_41592f5a(*pcVar7,&local_2c,param_1 + 4);
          if (iVar9 < 0) {
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
            uVar4 = 9;
            goto LAB_415928f6;
          }
        }
        if (local_30 < 0x10000) {
          iVar9 = FUN_41592e60(param_1,2);
          *(short *)(*(int *)(param_1 + 0xc) + iVar9) = (short)local_30;
        }
        else {
          iVar9 = FUN_41592e60(param_1,4);
          iVar3 = *(int *)(param_1 + 0xc);
          *(short *)(iVar3 + iVar9) = (short)(local_30 >> 10) + -0x2840;
          *(ushort *)(iVar3 + iVar9 + 2) = ((ushort)local_30 & 0x3ff) + 0xdc00;
        }
      }
      *(char **)(param_1 + 4) = pcVar7 + 1;
      if (pcVar2 <= pcVar7 + 1) goto LAB_41592880;
      iVar9 = *(int *)(param_1 + 0x14);
      *(uint *)(*(int *)(param_1 + 0xc) + iVar1) = (iVar9 - iVar6) - 4U >> 1;
      for (uVar5 = FUN_41592e60(param_1,-iVar9 & 3); (uVar5 & 3) != 0; uVar5 = uVar5 + 1) {
        *(undefined1 *)(*(int *)(param_1 + 0xc) + uVar5) = 0;
      }
    }
    else {
      iVar9 = *(int *)(param_1 + 0x14);
      *(short *)(*(int *)(param_1 + 0xc) + iVar1) = ((short)iVar9 + -2) - (short)iVar6;
      for (uVar5 = FUN_41592e60(param_1,-iVar9 & 3); (uVar5 & 3) != 0; uVar5 = uVar5 + 1) {
        *(undefined1 *)(*(int *)(param_1 + 0xc) + uVar5) = 0;
      }
    }
    uVar8 = 1;
  }
  else {
LAB_41592880:
    uVar4 = 10;
LAB_41592830:
    uVar8 = 0;
    *(undefined4 *)(param_1 + 0x1c) = uVar4;
  }
  return uVar8;
}
