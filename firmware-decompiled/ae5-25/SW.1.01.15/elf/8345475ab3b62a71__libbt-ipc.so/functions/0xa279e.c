// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a279e
// 地址：0xa279e
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000a279e(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  code *extraout_r1;
  dword *pdVar9;
  int local_20;
  int iStack_1c;
  int local_18;

  uVar8 = _DAT_c00040e8;
  uVar7 = _DAT_c0002008;
  iStack_1c = param_1;
  local_18 = param_2;
  if (param_2 == 0x6d) {
    uVar5 = 0;
    bVar1 = *(byte *)(param_1 + 4);
    if (*(char *)(param_1 + 3) == '\0') {
      local_20 = 0;
      (*(code *)8)(0x1b,0,(uint)bVar1 * 1000);
    }
    else {
      if (*(char *)(param_1 + 3) == '\x01') {
        uVar2 = *(undefined1 *)(param_1 + 5);
        iVar3 = (*(code *)0)();
        if (((int)((uint)*(byte *)(iVar3 + 4) << 0x19) < 0) &&
           (-1 < (int)((uint)*(byte *)(DAT_00000789 * 0x48 + _DAT_00000704 + 0x43) << 0x1d))) {
          local_20 = 0;
          DAT_000028f3 = uVar2;
          (*(code *)8)(0x1c,0,(uint)bVar1 * 1000);
          goto LAB_000a2bbc;
        }
      }
      uVar5 = 0xc;
    }
LAB_000a2bbc:
    (*(code *)0x12)(uVar5,0xfc6d);
    return 0;
  }
  if (0x6d < param_2) {
    if (param_2 != 0x72) {
      if (param_2 == 0x73) {
        local_20 = CONCAT22(local_20._2_2_,*(undefined2 *)(param_1 + 3));
        iVar3 = FUN_000a260c(*(undefined2 *)(param_1 + 3),*(undefined1 *)(param_1 + 5));
        if (iVar3 == 0) {
          (*(code *)0x12)(0xc,0xfc73);
          (*(code *)0x345)(param_1);
        }
        else {
          (*(code *)0x12)(0);
          (*(code *)0x345)(param_1);
        }
        return 1;
      }
      if (param_2 == 0x75) {
        FUN_000a4b8e(param_1 + 3,param_1 + 7);
        (*(code *)0x12)(0,0xfc75);
        return 0;
      }
      if (param_2 == 0x13f) {
        __DT_REL[0x38].r_offset._2_1_ = 0xc;
        return 0;
      }
      goto LAB_000a28f4;
    }
    if ((int)(_DAT_00002510 << 0x10) < 0) {
      local_20 = 0;
      (*(code *)0x437d)(0xff,4,&local_20);
      if (local_20 != 0) {
        *(undefined1 *)(local_20 + 2) = 0x92;
        *(undefined1 *)(local_20 + 3) = 8;
        *(undefined1 *)(local_20 + 4) = 0xff;
        *(bool *)(local_20 + 5) = (_DAT_00002510 & 0x7fff) >> 0xe != 0;
        (*(code *)0)();
      }
    }
    (*(code *)0x12)(0,0xfc72);
    goto LAB_000a2874;
  }
  local_20 = 0x17eb0;
  pdVar9 = &__DT_SYMTAB[0x24].st_size;
  pcVar6 = (code *)0x97;
  if (param_2 == 0x1f) {
LAB_000a2856:
    iVar3 = (*pcVar6)();
    if (iVar3 != 0) {
LAB_000a28f4:
      uVar5 = thunk_EXT_FUN_1001182e(param_1,local_18);
      return uVar5;
    }
    iVar3 = (*(code *)*pdVar9)(2,0xfc0c,0x11);
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 6) = *(undefined1 *)(param_1 + 3);
      (*(code *)0)();
    }
    goto LAB_000a2874;
  }
  if (param_2 < 0x20) {
    if (param_2 == 0xc) {
      if (*(char *)(param_1 + 3) != '(') goto LAB_000a28f4;
      _DAT_c001800c = 0x69;
      (*(code *)0x26050032)(0,0x1b9);
      thunk_EXT_FUN_10097b0c();
LAB_000a2920:
      if (*(char *)(param_1 + 3) == '\0') {
        uVar2 = 3;
      }
      else {
        uVar2 = 1;
        if (*(char *)(param_1 + 3) != '\x01') goto LAB_000a2932;
      }
      FUN_000a4ab0(uVar2);
LAB_000a2932:
      iVar3 = (*(code *)0)(1,0xfc6b,0);
      if (iVar3 != 0) {
        (*(code *)0)(iVar3,local_20);
        (*(code *)0x413)(DAT_00000580,0x100);
      }
      return 0;
    }
    if (param_2 != 0x1d) goto LAB_000a28f4;
    iVar3 = (*(code *)0x97)();
    pdVar9 = (dword *)((int)&__DT_REL[0x38].r_offset + 2);
    if (iVar3 == 0) {
      __DT_REL[0x38].r_offset._2_1_ = 0xc;
    }
    else {
      __DT_REL[0x38].r_offset._2_1_ = 0xd;
    }
                    /* WARNING: Read-only address (ram,0x00028f0a) is written */
    puVar4 = (undefined1 *)(*(code *)0x344)(0x2570,0);
    if (puVar4 == (undefined1 *)0x0) {
      (*(code *)0x26050032)(0,0x154);
      thunk_EXT_FUN_10097b0c();
      pcVar6 = extraout_r1;
      goto LAB_000a2856;
    }
    *puVar4 = 0xff;
    puVar4[1] = 3;
    puVar4[2] = 0x1b;
    uVar7 = 0;
    do {
      uVar8 = uVar7 + 1 & 0xff;
      puVar4[uVar7 + 3] = *(undefined1 *)((int)&__DT_REL[0x38].r_offset + uVar7 + 2);
      uVar7 = uVar8;
    } while (uVar8 < 2);
    (*(code *)0x346)(puVar4,local_20);
    if ((_DAT_00000680 == 0) || (pcVar6 = *(code **)(_DAT_00000680 + 0xc), pcVar6 == (code *)0x0))
    goto LAB_000a2874;
  }
  else {
    if (param_2 != 0x34) {
      if (param_2 != 0x6b) goto LAB_000a28f4;
      goto LAB_000a2920;
    }
    _DAT_c0002008 = _DAT_c0002008 & 0xffefffff;
    _DAT_c00040e8 = _DAT_c00040e8 & 0xffff87ff | 0x7800;
    _DAT_c000401c = _DAT_c000401c | 1;
    _DAT_c0004004 = _DAT_c0004004 | 1;
    (*(code *)((int)&__DT_SYMTAB[0x5c5].st_size + 2))(0xb71afe);
    _DAT_c0004004 = _DAT_c0004004 & 0xfffffffe;
    pcVar6 = (code *)0;
    _DAT_c0002008 = uVar7;
    _DAT_c00040e8 = uVar8;
  }
  (*pcVar6)(0);
LAB_000a2874:
  (*(code *)0x345)(param_1);
  return 1;
}
