// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 CARRY4、FUN_00037860、localeconv、snprintf、strncpy，使用字符串 "%d%s%02llu"，并访问全局量 LAB_0002d804，根据条件分支处理。
// 名称：FUN_0002d7ac
// 地址：0x2d7ac
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0002d7ac(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  lconv *plVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  bool bVar9;
  ulonglong param5;
  undefined8 uVar10;
  char local_50;
  char local_4f [6];
  char acStack_49 [32];
  undefined1 local_29;

  pcVar3 = &local_50;
  if ((int)(param_1 << 0x1e) < 0) {
    pcVar3 = local_4f;
    local_50 = ' ';
  }
  uVar2 = 10;
  do {
    uVar5 = 0 << (uVar2 & 0xff) | 1 << (uVar2 - 0x20 & 0xff) | 1U >> (0x20 - uVar2 & 0xff);
    bVar9 = uVar5 <= param_4;
    if (param_4 == uVar5) {
      bVar9 = (uint)(1 << (uVar2 & 0xff)) <= param_3;
    }
    if (!bVar9) {
      uVar5 = uVar2 - 10;
      if (uVar5 != 0) goto LAB_0002d804;
      pcVar3[1] = '\0';
      *pcVar3 = 'B';
      goto LAB_0002d9a0;
    }
    uVar2 = uVar2 + 10;
  } while (uVar2 != 0x46);
  uVar5 = 0x3c;
LAB_0002d804:
  uVar4 = param_3 & ~(-1 << (uVar5 & 0xff));
  uVar6 = param_4 & ~(-1 << (uVar5 & 0xff) | -1 << (uVar5 - 0x20 & 0xff) |
                     0xffffffffU >> (0x20 - uVar5 & 0xff));
  param_3 = param_3 >> (uVar5 & 0xff) | param_4 << (0x20 - uVar5 & 0xff) |
            param_4 >> (uVar5 - 0x20 & 0xff);
  if ((&UNK_0003bd30)[uVar5 / 10] == 'B') {
    uVar8 = 0;
  }
  else {
    uVar8 = param_1 & 1;
  }
  *pcVar3 = (&UNK_0003bd30)[uVar5 / 10];
  pcVar7 = pcVar3 + 1;
  if (uVar8 != 0) {
    pcVar7 = pcVar3 + 3;
    pcVar3[1] = 'i';
    pcVar3[2] = 'B';
  }
  *pcVar7 = '\0';
  if (uVar4 != 0 || uVar6 != 0) {
    bVar9 = uVar6 < 0x418938;
    if (uVar6 == 0x418937) {
      bVar9 = uVar4 < 0x4bc6a7ef;
    }
    if (!bVar9) {
      uVar5 = uVar2 - 0x14;
      uVar4 = uVar4 >> 10 | uVar6 << 0x16;
      uVar6 = uVar6 >> 10;
    }
    uVar2 = ((uVar6 << 5 | uVar4 >> 0x1b) * 4 + uVar6 * -3 + (uint)(uVar4 * 0x20 < uVar4) * -4 +
             (uint)CARRY4(uVar4 * 0x1f,uVar4 * 0x1f) * 2 + (uint)CARRY4(uVar4 * 0x3e,uVar4 * 0x3e) +
            (uint)CARRY4(uVar4 * 0x7c,uVar4)) * 8 | uVar4 * 0x7d >> 0x1d;
    uVar6 = uVar2 >> (uVar5 & 0xff);
    uVar2 = uVar4 * 1000 >> (uVar5 & 0xff) | uVar2 << (0x20 - uVar5 & 0xff) |
            uVar2 >> (uVar5 - 0x20 & 0xff);
    if ((int)(param_1 << 0x1d) < 0) {
      param5 = FUN_00037860(uVar2 + 5,uVar6 + (0xfffffffa < uVar2),10,0);
    }
    else {
      uVar10 = FUN_00037860(uVar2 + 0x32,uVar6 + (0xffffffcd < uVar2),100,0);
      uVar2 = (uint)uVar10;
      param5 = CONCAT44(((int)((ulonglong)uVar10 >> 0x20) * 5 + (uint)CARRY4(uVar2,uVar2) * 2 +
                         (uint)CARRY4(uVar2 * 2,uVar2 * 2) + (uint)CARRY4(uVar2 * 4,uVar2)) * 2 +
                        (uint)CARRY4(uVar2 * 5,uVar2 * 5),uVar2 * 10);
    }
    if (param5 == 100) {
      param_3 = param_3 + 1;
    }
    else if (param5 != 0) {
      plVar1 = localeconv();
      if (plVar1 == (lconv *)0x0) {
        pcVar3 = ".";
      }
      else {
        pcVar3 = plVar1->decimal_point;
        if (pcVar3 == (char *)0x0) {
          pcVar3 = ".";
        }
        else if (*pcVar3 == '\0') {
          pcVar3 = ".";
        }
      }
      pcVar7 = acStack_49 + 1;
      uVar2 = snprintf(pcVar7,0x20,"%d%s%02llu",param_3,pcVar3,param5);
      if (uVar2 - 1 < 0x1f) {
        if (acStack_49[uVar2] == '0') {
          acStack_49[uVar2 + 1] = '\0';
          uVar2 = uVar2 - 1;
        }
        strncpy(pcVar7 + uVar2,&local_50,0x1f - uVar2);
        local_29 = 0;
        strdup(pcVar7);
        return;
      }
      acStack_49[1] = 0;
      goto LAB_0002d9b4;
    }
  }
LAB_0002d9a0:
  snprintf(acStack_49 + 1,0x20,"%d%s",param_3,&local_50);
LAB_0002d9b4:
  strdup(acStack_49 + 1);
  return;
}
