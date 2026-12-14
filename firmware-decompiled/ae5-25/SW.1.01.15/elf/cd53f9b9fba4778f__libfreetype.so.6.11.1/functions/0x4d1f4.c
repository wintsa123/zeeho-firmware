// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004cff4、FUN_0004d150、FUN_0004d054、FUN_0004d100，操作全局量 LAB_0004d2ae、LAB_0004d298，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004d1f4
// 地址：0x4d1f4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004d1f4(undefined4 *param_1)

{
  uint uVar1;
  byte *extraout_r1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  longlong lVar6;
  byte *local_1c [2];

  local_1c[0] = (byte *)*param_1;
  FUN_0004cff4(local_1c,param_1[2]);
  pbVar5 = local_1c[0];
  if (extraout_r1 <= local_1c[0]) {
LAB_0004d2ae:
    *param_1 = pbVar5;
    param_1[3] = 0;
    return;
  }
  bVar2 = *local_1c[0];
  if ((bVar2 + 0xa5 & 0xfd) == 0) {
    lVar6 = ZEXT48(extraout_r1) << 0x20;
    pbVar5 = local_1c[0] + 1;
LAB_0004d298:
    uVar4 = (undefined4)lVar6;
    local_1c[0] = pbVar5;
    if ((byte *)((ulonglong)lVar6 >> 0x20) <= pbVar5) goto LAB_0004d2a4;
  }
  else {
    if (bVar2 == 0x7b) {
      lVar6 = FUN_0004d150();
      pbVar5 = local_1c[0];
      goto LAB_0004d298;
    }
    if (bVar2 == 0x28) {
      lVar6 = FUN_0004d054();
      pbVar5 = local_1c[0];
      goto LAB_0004d298;
    }
    if (bVar2 == 0x3c) {
      if ((local_1c[0] + 1 < extraout_r1) && (local_1c[0][1] == 0x3c)) {
LAB_0004d294:
        lVar6 = ZEXT48(extraout_r1) << 0x20;
        pbVar5 = local_1c[0] + 2;
      }
      else {
        lVar6 = FUN_0004d100(local_1c);
        pbVar5 = local_1c[0];
      }
      goto LAB_0004d298;
    }
    if (bVar2 != 0x3e) {
      if (bVar2 == 0x2f) {
        pbVar5 = local_1c[0] + 1;
        if (extraout_r1 <= pbVar5) goto LAB_0004d2ae;
        bVar2 = local_1c[0][1];
        local_1c[0] = pbVar5;
      }
      while( true ) {
        pbVar5 = local_1c[0] + 1;
        uVar1 = 0x1000001bU >> (uint)(byte)(bVar2 - 9) & 1;
        if (0x1c < (byte)(bVar2 - 9)) break;
        if ((bVar2 & 0xdf) == 0) {
          uVar1 = 1;
        }
        uVar3 = 0;
        if (uVar1 != 0) goto LAB_0004d2e0;
LAB_0004d26c:
        if (((bVar2 & 0xdf) + 0xa5 & 0xfd) == 0) {
          uVar3 = 1;
        }
        if (uVar3 != 0) goto LAB_0004d2e0;
        uVar4 = 0;
        local_1c[0] = pbVar5;
        if (extraout_r1 <= pbVar5) goto LAB_0004d2a4;
        bVar2 = *pbVar5;
      }
      uVar3 = 0x500083U >> (uint)(byte)(bVar2 - 0x28) & 1;
      if ((bVar2 & 0xdf) != 0) {
        if (0x16 < (byte)(bVar2 - 0x28)) {
          uVar3 = 0;
        }
        goto LAB_0004d26c;
      }
LAB_0004d2e0:
      uVar4 = 0;
      pbVar5 = local_1c[0];
      if (local_1c[0] < extraout_r1) goto LAB_0004d29c;
      goto LAB_0004d2a4;
    }
    pbVar5 = local_1c[0] + 1;
    if (extraout_r1 <= pbVar5) {
      uVar4 = 3;
      local_1c[0] = pbVar5;
      goto LAB_0004d2a4;
    }
    if (local_1c[0][1] == 0x3e) goto LAB_0004d294;
    uVar4 = 3;
  }
LAB_0004d29c:
  local_1c[0] = pbVar5;
  if ((byte *)*param_1 == pbVar5) {
    uVar4 = 3;
  }
LAB_0004d2a4:
  param_1[3] = uVar4;
  *param_1 = local_1c[0];
  return;
}
