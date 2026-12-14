// 功能：实现 sqlite3_table_column_metadata：处理相关业务逻辑；调用 sqlite3_mutex_enter、FUN_0001f49c、FUN_0006038c、FUN_00018920、FUN_00020660，使用字符串 "BINARY"，并访问全局量 LAB_00071d10，根据条件分支处理。
// 名称：sqlite3_table_column_metadata
// 地址：0x71ce4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_table_column_metadata
               (int param_1,undefined4 param_2,undefined4 param_3,byte *param_4,undefined4 *param_5,
               int *param_6,uint *param_7,uint *param_8,uint *param_9)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  char *local_44;
  undefined4 *local_3c;
  int local_2c [2];

  local_2c[0] = 0;
  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  FUN_0001f49c(param_1);
  uVar1 = FUN_0006038c(param_1,local_2c);
  if (((uVar1 != 0) || (iVar8 = FUN_00018920(param_1,param_3,param_2), iVar8 == 0)) ||
     (*(int *)(iVar8 + 0xc) != 0)) {
LAB_00071d10:
    local_44 = (char *)0x0;
    uVar4 = 0;
    uVar7 = 0;
    pcVar6 = (char *)0x0;
    iVar8 = 0;
    uVar10 = 0;
    goto LAB_00071d20;
  }
  if (param_4 == (byte *)0x0) {
    uVar4 = 1;
    pcVar6 = "BINARY";
    local_44 = "INTEGER";
    uVar7 = 0;
    uVar10 = 0;
    goto LAB_00071d20;
  }
  iVar3 = (int)*(short *)(iVar8 + 0x22);
  local_44 = (char *)0x0;
  if (iVar3 < 1) {
    if (iVar3 != 0) {
      uVar4 = 1;
      pcVar6 = "BINARY";
      local_44 = "INTEGER";
      uVar7 = 0;
      uVar10 = 0;
      goto LAB_00071d20;
    }
  }
  else {
    local_3c = *(undefined4 **)(iVar8 + 4);
    iVar9 = 0;
    do {
      pbVar11 = (byte *)*local_3c;
      uVar7 = (uint)*pbVar11;
      if ((&DAT_000842d0)[uVar7] == (&DAT_000842d0)[*param_4]) {
        pbVar2 = pbVar11;
        pbVar5 = param_4;
        do {
          if (uVar7 == 0) {
            uVar4 = (uint)*(byte *)((int)local_3c + 0xf);
            iVar3 = (int)*(short *)(iVar8 + 0x20);
            if (-1 < (int)(uVar4 << 0x1d)) goto LAB_00071ec0;
            goto LAB_00071eb4;
          }
          pbVar2 = pbVar2 + 1;
          uVar7 = (uint)*pbVar2;
          pbVar5 = pbVar5 + 1;
        } while ((&DAT_000842d0)[uVar7] == (&DAT_000842d0)[*pbVar5]);
      }
      iVar9 = iVar9 + 1;
      local_3c = local_3c + 4;
    } while (iVar9 != iVar3);
  }
  uVar7 = *(byte *)(iVar8 + 0x2a) & 0x20;
  if (((*(byte *)(iVar8 + 0x2a) & 0x20) != 0) || (iVar3 = FUN_00020660(param_4), iVar3 == 0))
  goto LAB_00071d10;
  iVar3 = (int)*(short *)(iVar8 + 0x20);
  if (iVar3 < 0) {
    uVar4 = 1;
    pcVar6 = "BINARY";
    local_44 = "INTEGER";
    uVar10 = uVar7;
    goto LAB_00071d20;
  }
  local_3c = (undefined4 *)(*(int *)(iVar8 + 4) + iVar3 * 0x10);
  if (local_3c == (undefined4 *)0x0) {
    uVar4 = 1;
    pcVar6 = "BINARY";
    local_44 = "INTEGER";
    uVar7 = 0;
    uVar10 = 0;
    goto LAB_00071d20;
  }
  uVar4 = (uint)*(byte *)((int)local_3c + 0xf);
  pbVar11 = *(byte **)(*(int *)(iVar8 + 4) + iVar3 * 0x10);
  iVar9 = iVar3;
  if ((int)(uVar4 << 0x1d) < 0) {
LAB_00071eb4:
    local_44 = (char *)FUN_000228c0(pbVar11);
LAB_00071ec0:
    uVar4 = uVar4 & 1;
    pcVar6 = (char *)local_3c[2];
    uVar7 = (uint)(*(char *)(local_3c + 3) != '\0');
    if (iVar3 == iVar9) goto LAB_00071f1a;
    uVar10 = 0;
  }
  else {
    uVar4 = uVar4 & 1;
    pcVar6 = (char *)local_3c[2];
    uVar7 = 0;
    if (*(char *)(local_3c + 3) != '\0') {
      uVar7 = 1;
    }
LAB_00071f1a:
    uVar10 = (*(byte *)(iVar8 + 0x2a) & 0xf) >> 3;
  }
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "BINARY";
  }
LAB_00071d20:
  FUN_0001f4d0(param_1);
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = local_44;
  }
  if (param_6 != (int *)0x0) {
    *param_6 = (int)pcVar6;
  }
  if (param_7 != (uint *)0x0) {
    *param_7 = uVar7;
  }
  if (param_8 != (uint *)0x0) {
    *param_8 = uVar4;
  }
  if (param_9 != (uint *)0x0) {
    *param_9 = uVar10;
  }
  if (iVar8 == 0 && uVar1 == 0) {
    FUN_0001cfe0(param_1,local_2c[0]);
    local_2c[0] = FUN_0003c380(param_1,"no such table column: %s.%s",param_3,param_4);
    uVar7 = 1;
  }
  else {
    uVar7 = uVar1;
  }
  pcVar6 = (char *)0x0;
  if (local_2c[0] != 0) {
    pcVar6 = "%s";
  }
  FUN_00034e6c(param_1,uVar7,pcVar6);
  FUN_0001cfe0(param_1,local_2c[0]);
  if (*(char *)(param_1 + 0x45) == '\0' && (iVar8 == 0 && uVar1 == 0 || uVar1 != 0xc0a)) {
    uVar7 = uVar7 & *(uint *)(param_1 + 0x38);
  }
  else {
    uVar7 = FUN_00027830(param_1);
  }
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return uVar7;
}
