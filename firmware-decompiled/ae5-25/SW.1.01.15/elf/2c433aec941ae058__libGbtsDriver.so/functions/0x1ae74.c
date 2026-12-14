// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、get_enc_pwdtype、driver_get_module、driver_get_log_level，使用字符串 " "，并访问全局量 LAB_0001b05a，根据条件分支处理。
// 名称：FUN_0001ae74
// 地址：0x1ae74
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0001ae74(int param_1,undefined4 param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  int unaff_r6;
  uint uStack00000004;
  char *pcStack00000008;
  undefined1 uStack00000024;
  undefined1 uStack00000025;
  undefined1 uStack00000026;
  undefined1 uStack00000027;

  pcStack00000008 = "\n";
  uStack00000004 = param_2;
  fprintf((FILE *)**(undefined4 **)(unaff_r6 + param_1),"[GOC-E] addr:%02x %02x %02x %02x%s");
  iVar1 = get_enc_pwdtype();
  if (iVar1 == 0xae) {
    puVar3 = *(undefined1 **)(unaff_r6 + 0x67c);
    *puVar3 = 0;
    puVar3[1] = 0xd;
    puVar3[2] = uStack00000027;
    puVar3[3] = uStack00000026;
    puVar3[4] = uStack00000025;
    puVar3[5] = uStack00000024;
    goto LAB_0001b05a;
  }
  iVar1 = get_enc_pwdtype();
  if (iVar1 == 0xaa) {
    puVar3 = *(undefined1 **)(unaff_r6 + 0x67c);
    *puVar3 = 0;
    puVar3[1] = 0xd;
    puVar3[2] = uStack00000027;
    puVar3[3] = uStack00000026;
    puVar3[4] = uStack00000025;
    puVar3[5] = uStack00000024;
    goto LAB_0001b05a;
  }
  iVar1 = get_enc_pwdtype();
  if (iVar1 == 0xb2) {
    puVar3 = *(undefined1 **)(unaff_r6 + 0x67c);
    *puVar3 = 0;
    puVar3[1] = 0xd;
    puVar3[2] = uStack00000027;
    puVar3[3] = uStack00000026;
    puVar3[4] = uStack00000025;
    puVar3[5] = uStack00000024;
    goto LAB_0001b05a;
  }
  iVar1 = driver_get_module();
  if (iVar1 < 0x8208) {
    if (iVar1 < 0x8201) {
      if (iVar1 < 0x800b) {
        if (iVar1 < 0x8009) {
          if (iVar1 < 0x8000) goto LAB_0001b006;
          if (iVar1 < 0x8003) {
LAB_0001afd6:
            iVar1 = 1;
          }
          else {
            if (iVar1 < 0x8007) goto LAB_0001b006;
LAB_0001afda:
            iVar1 = 2;
          }
        }
        else {
          iVar1 = 4;
        }
      }
      else if (iVar1 == 0x800e) {
        iVar1 = 2;
      }
      else if (iVar1 < 0x800f) {
        if (iVar1 == 0x800c) goto LAB_0001afd6;
        if (iVar1 != 0x800d) goto LAB_0001b006;
        iVar1 = 2;
      }
      else if (iVar1 == 0x80f1) {
        iVar1 = 7;
      }
      else {
        if (iVar1 != 0x8102) {
          if (iVar1 == 0x800f) goto LAB_0001afda;
          goto LAB_0001b006;
        }
        iVar1 = 8;
      }
    }
    else {
      iVar1 = 3;
    }
  }
  else if (iVar1 < 0x8416) {
    if (iVar1 < 0x8414) {
      if (0x8300 < iVar1) {
        if (iVar1 < 0x8304) {
          iVar1 = 6;
          goto LAB_0001b00c;
        }
        if (iVar1 - 0x8410U < 3) goto LAB_0001afea;
      }
LAB_0001b006:
      iVar1 = 0;
    }
    else {
      iVar1 = 5;
    }
  }
  else if (iVar1 == 0x8601) {
    iVar1 = 9;
  }
  else if (iVar1 < 0x8602) {
    if (iVar1 != 0x8416) {
      if (iVar1 == 0x8501) goto LAB_0001afd6;
      goto LAB_0001b006;
    }
LAB_0001afea:
    iVar1 = 5;
  }
  else {
    if (1 < iVar1 - 0x8701U) goto LAB_0001b006;
    iVar1 = 10;
  }
LAB_0001b00c:
  if (iVar1 == 5) {
    puVar3 = *(undefined1 **)(unaff_r6 + 0x67c);
    *puVar3 = 2;
    puVar3[1] = 0xd;
    puVar3[2] = uStack00000027;
    puVar3[3] = uStack00000026;
    puVar3[4] = uStack00000025;
    puVar3[5] = uStack00000024;
  }
  else {
    puVar3 = *(undefined1 **)(unaff_r6 + 0x67c);
    *puVar3 = 2;
    puVar3[1] = 0xd;
    puVar3[2] = uStack00000027;
    puVar3[3] = uStack00000026;
    puVar3[4] = uStack00000025;
    puVar3[5] = uStack00000024;
  }
LAB_0001b05a:
  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    pbVar2 = *(byte **)(unaff_r6 + 0x67c);
    uStack00000004 = (uint)pbVar2[3];
    pcStack00000008 = (char *)(uint)pbVar2[4];
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
            "[GOC-E] local address:%02x %02x %02x %02x %02x %02x %02x %02x %s",(uint)*pbVar2,
            (uint)pbVar2[1]);
  }
  return;
}
