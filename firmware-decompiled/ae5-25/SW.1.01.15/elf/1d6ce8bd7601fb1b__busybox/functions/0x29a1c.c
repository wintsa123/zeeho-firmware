// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_000976be、FUN_0008b908、FUN_000299c4、FUN_0008ec00，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_00029a1c
// 地址：0x29a1c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00029a1c(char *param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  char *local_40;
  byte local_3c;
  byte local_3b;
  undefined2 local_3a;
  int local_38;
  int local_34;

  iVar1 = FUN_0008b934();
  local_40 = (char *)FUN_000976be(iVar1 * 2 + 3);
  *param_3 = local_40;
  FUN_0008b908(local_40,param_1);
  iVar1 = DAT_000d9a80;
  bVar7 = (byte)*param_2;
  uVar8 = (uint)bVar7;
  local_3a = 0;
  local_3c = bVar7;
  local_3b = bVar7;
  pcVar2 = (char *)FUN_000299c4(*(undefined4 *)(DAT_000d9a80 + 0x24));
  if (*pcVar2 == '\0') {
    local_3a = CONCAT11(local_3a._1_1_,10);
  }
  if ((*param_2 & 0xff00) == 0x2100) {
    iVar9 = 0;
    if (*param_1 != '\0') {
      iVar9 = 1;
      do {
        if (*(int *)(iVar1 + -0x1c) == 0) {
          uVar8 = param_2[2];
        }
        else {
          uVar8 = param_2[3];
        }
        iVar3 = FUN_0008ec00(param_1,&local_3a);
        iVar4 = FUN_0009afda(uVar8,param_1,1,&local_38,0);
        if ((iVar4 == 0) && (local_38 <= iVar3)) {
          iVar3 = local_38;
          if (local_34 == 0) {
            iVar3 = local_38 + 1;
            local_34 = 1;
          }
          iVar9 = iVar9 + 1;
        }
        else {
          local_34 = iVar3;
          if (param_1[iVar3] != '\0') {
            local_34 = iVar3 + 1;
          }
        }
        FUN_0009d99a(local_40,param_1,iVar3);
        do {
          local_40[iVar3] = '\0';
          iVar3 = iVar3 + 1;
        } while (iVar3 < local_34);
        FUN_00091464(&local_40);
        param_1 = param_1 + local_34;
      } while (*param_1 != '\0');
    }
  }
  else if (uVar8 == 0) {
    for (iVar9 = 0; param_1[iVar9] != '\0'; iVar9 = iVar9 + 1) {
      pbVar6 = (byte *)(local_40 + 1);
      *local_40 = param_1[iVar9];
      local_40 = local_40 + 2;
      *pbVar6 = bVar7;
    }
  }
  else if (uVar8 == 0x20) {
    iVar9 = 0;
    while ((*param_1 != '\0' && (param_1 = (char *)FUN_000976f2(param_1), *param_1 != '\0'))) {
      while( true ) {
        if ((*param_1 == '\0') || ((bVar7 = *param_1 - 9, bVar7 == 0x17 || (bVar7 < 5)))) break;
        *local_40 = *param_1;
        param_1 = param_1 + 1;
        local_40 = local_40 + 1;
      }
      iVar9 = iVar9 + 1;
      *local_40 = '\0';
      local_40 = local_40 + 1;
    }
  }
  else {
    if (*(int *)(iVar1 + -0x1c) != 0) {
      if (uVar8 - 0x61 < 0x1a) {
        local_3c = bVar7 - 0x20;
      }
      else {
        local_3c = bVar7;
      }
      if (uVar8 - 0x41 < 0x1a) {
        bVar7 = bVar7 + 0x20;
      }
      local_3b = bVar7;
    }
    iVar9 = 0;
    if (*local_40 != '\0') {
      iVar9 = 1;
    }
    while (puVar5 = (undefined1 *)FUN_0008ba98(local_40,&local_3c), puVar5 != (undefined1 *)0x0) {
      local_40 = puVar5 + 1;
      iVar9 = iVar9 + 1;
      *puVar5 = 0;
    }
  }
  return iVar9;
}
