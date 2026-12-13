// 功能：功能未能确认；写入全局状态 0x20006c84、0x20006c7c；检查 DAT_20006c7f < 6。
// 名称：FUN_08030034
// 地址：0x8030034
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08030034(char *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  uint uVar4;
  undefined1 uVar5;

  if (DAT_20006c7f < 6) {
    if (DAT_20006ca4 == '\0') {
      if (param_2 != 0) {
        uVar4 = (uint)DAT_20006c7c;
        pcVar3 = param_1 + (param_2 - 1U & 0xff) + 1;
        bVar2 = false;
        bVar1 = false;
        uVar5 = DAT_20006c7b;
        do {
          if (uVar4 < 0x20) {
            if (uVar4 == 0) {
              if (*param_1 == '~') {
                DAT_20006c84 = 0x7e;
                bVar1 = true;
                uVar4 = 1;
              }
            }
            else {
              (&DAT_20006c84)[uVar4] = *param_1;
              uVar4 = uVar4 + 1 & 0xff;
              if (0x1a < uVar4) {
                bVar2 = true;
                uVar5 = 1;
              }
              bVar1 = true;
            }
          }
          param_1 = param_1 + 1;
        } while (param_1 != pcVar3);
        if (bVar1) {
          DAT_20006c7c = (byte)uVar4;
        }
        if (bVar2) {
          DAT_20006c7b = uVar5;
        }
      }
    }
    else if (DAT_20006c3c == '\0') {
      if (param_2 != 0) {
        uVar4 = (uint)DAT_20006c7c;
        pcVar3 = param_1 + (param_2 - 1U & 0xff) + 1;
        bVar2 = false;
        bVar1 = false;
        uVar5 = DAT_20006c7b;
        do {
          if (uVar4 < 8) {
            if (uVar4 == 0) {
              if (*param_1 == '~') {
                DAT_20006c34 = 0x7e;
                bVar1 = true;
                uVar4 = 1;
              }
            }
            else {
              (&DAT_20006c34)[uVar4] = *param_1;
              uVar4 = uVar4 + 1 & 0xff;
              if (6 < uVar4) {
                bVar2 = true;
                uVar5 = 1;
              }
              bVar1 = true;
            }
          }
          param_1 = param_1 + 1;
        } while (pcVar3 != param_1);
        if (bVar1) {
          DAT_20006c7c = (byte)uVar4;
        }
        if (bVar2) {
          DAT_20006c7b = uVar5;
        }
      }
    }
    else if ((DAT_20006c5e == '\0') && (param_2 != 0)) {
      uVar4 = (uint)DAT_20006c7c;
      pcVar3 = param_1 + (param_2 - 1U & 0xff) + 1;
      bVar2 = false;
      bVar1 = false;
      uVar5 = DAT_20006c7b;
      do {
        if (uVar4 < 8) {
          if (uVar4 == 0) {
            if (*param_1 == '~') {
              DAT_20006c2c = 0x7e;
              bVar1 = true;
              uVar4 = 1;
            }
          }
          else {
            (&DAT_20006c2c)[uVar4] = *param_1;
            uVar4 = uVar4 + 1 & 0xff;
            if (5 < uVar4) {
              bVar2 = true;
              uVar5 = 1;
            }
            bVar1 = true;
          }
        }
        param_1 = param_1 + 1;
      } while (param_1 != pcVar3);
      if (bVar1) {
        DAT_20006c7c = (byte)uVar4;
      }
      if (bVar2) {
        DAT_20006c7b = uVar5;
      }
    }
  }
  return;
}
