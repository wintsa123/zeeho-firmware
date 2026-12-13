// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d9c56
// 地址：0xd9c56
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000d9c56(int param_1,int param_2)

{
  undefined1 uVar1;
  code *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 local_20;
  int iStack_1c;
  int local_18;

  uVar7 = _DAT_c00040e8;
  uVar6 = _DAT_c0002008;
  pcVar8 = "";
  local_20 = 0x17eb0;
  iStack_1c = param_1;
  local_18 = param_2;
  if (param_2 != 0x6b) {
    if (0x6b < param_2) {
      if (param_2 != 0x72) {
        if (param_2 == 0x73) {
          local_20 = CONCAT22(1,*(undefined2 *)(param_1 + 3));
          iVar4 = FUN_000d9ac4(*(undefined2 *)(param_1 + 3),*(undefined1 *)(param_1 + 5));
          if (iVar4 == 0) {
            (*(code *)0x676e69)(0xc,0xfc73);
            (*(code *)0)(param_1);
          }
          else {
            (*(code *)0x676e69)(0);
            (*(code *)0)(param_1);
          }
          return 1;
        }
        if (param_2 == 0x75) {
          FUN_000dc720(param_1 + 3,param_1 + 7);
          (*(code *)0x676e69)(0,0xfc75);
          return 0;
        }
        if (param_2 == 0x13f) {
          uRam00026b0a = 0x7b;
          return 0;
        }
        goto LAB_000d9d0c;
      }
      if ((int)(_DAT_00002510 << 0x10) < 0) {
        local_20 = 0;
        (*(code *)s_g_auth_code_000137a8._8_4_)(0xff,4,&local_20);
        if (local_20 != 0) {
          *(undefined1 *)(local_20 + 2) = 0x92;
          *(undefined1 *)(local_20 + 3) = 8;
          *(undefined1 *)(local_20 + 4) = 0xff;
          *(bool *)(local_20 + 5) = (_DAT_00002510 & 0x7fff) >> 0xe != 0xf7;
          (*(code *)0x5f35444d)();
        }
      }
      (*(code *)0x676e69)(0,0xfc72);
      goto LAB_000d9d30;
    }
    if (param_2 != 0xc) {
      pcVar2 = (code *)0x7a;
      if (param_2 == 0x1d) {
        iVar4 = (*(code *)0x7a)();
        pcVar8 = (char *)0x26b0a;
        if (iVar4 == 0) {
          uRam00026b0a = 0x7a;
        }
        else {
          uRam00026b0a = 0x7b;
        }
                    /* WARNING: Read-only address (ram,0x00026b0a) is written */
        puVar3 = (undefined1 *)(*(code *)0)(0x2570,0);
        if (puVar3 == (undefined1 *)0x0) {
          (*(code *)0)(0,0x11f);
          pcVar2 = (code *)thunk_EXT_FUN_10097b0c();
          goto LAB_000d9d06;
        }
        *puVar3 = 0xff;
        puVar3[1] = 3;
        puVar3[2] = 0x1b;
        uVar6 = 0;
        do {
          uVar7 = uVar6 + 1 & 0xff;
          puVar3[uVar6 + 3] = *(undefined1 *)(uVar6 + 0x26b0a);
          uVar6 = uVar7;
        } while (uVar7 < 2);
        (*(code *)0x12)(puVar3,local_20);
        if ((_DAT_00000680 == 0) ||
           (pcVar2 = *(code **)(_DAT_00000680 + 0xc), pcVar2 == (code *)0x0)) goto LAB_000d9d30;
      }
      else {
        if (param_2 == 0x1f) {
LAB_000d9d06:
          iVar4 = (*pcVar2)();
          if (iVar4 != 0) {
LAB_000d9d0c:
            uVar5 = thunk_EXT_FUN_1001182e(param_1,local_18);
            return uVar5;
          }
          iVar4 = (**(code **)pcVar8)(2,0xfc0c,0x11);
          if (iVar4 != 0) {
            *(undefined1 *)(iVar4 + 6) = *(undefined1 *)(param_1 + 3);
            (*(code *)0x5f35444d)();
          }
          goto LAB_000d9d30;
        }
        if (param_2 != 0x34) goto LAB_000d9d0c;
        _DAT_c0002008 = _DAT_c0002008 & 0xffefffff;
        _DAT_c00040e8 = _DAT_c00040e8 & 0xffff87ff | 0x7800;
        _DAT_c000401c = _DAT_c000401c | 1;
        _DAT_c0004004 = _DAT_c0004004 | 1;
        FUN_000191da(0xd0cd08fe);
        _DAT_c0004004 = _DAT_c0004004 & 0xfffffffe;
        pcVar2 = (code *)0;
        _DAT_c0002008 = uVar6;
        _DAT_c00040e8 = uVar7;
      }
      (*pcVar2)(0);
LAB_000d9d30:
      (*(code *)0)(param_1);
      return 1;
    }
    if (*(char *)(param_1 + 3) != '(') {
      uVar5 = thunk_EXT_FUN_1001182e(param_1);
      return uVar5;
    }
    _DAT_c001800c = 0x69;
    (*(code *)0)(0,0x184);
    thunk_EXT_FUN_10097b0c();
  }
  if (*(char *)(param_1 + 3) == '\0') {
    uVar1 = 3;
  }
  else {
    uVar1 = 1;
    if (*(char *)(param_1 + 3) != '\x01') goto LAB_000d9dea;
  }
  FUN_000dc644(uVar1);
LAB_000d9dea:
  iVar4 = (*(code *)&SUB_65726300)(1,0xfc6b,0);
  if (iVar4 != 0) {
    (*(code *)0x500)(iVar4,local_20);
    (*(code *)0x12bcd)(DAT_00000580,0x100);
  }
                    /* WARNING: Read-only address (ram,0x00026b0a) is written */
  return 0;
}
