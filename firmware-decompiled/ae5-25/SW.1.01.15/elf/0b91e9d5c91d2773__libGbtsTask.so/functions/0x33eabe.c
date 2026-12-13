// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033eabe
// 地址：0x33eabe
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0033eabe(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == (code *)0xafc80) {
    return 9;
  }
  if ((int)param_1 < 0xafc81) {
    if (param_1 == (code *)(DWORD_ARRAY_00018184 + 0x101f)) {
      return 0;
    }
    if ((int)param_1 < 0x1c201) {
      if (param_1 == (code *)0x4b00) {
        return 3;
      }
      if ((int)param_1 < 0x4b01) {
        if (param_1 == (code *)0x2580) {
          return 4;
        }
      }
      else {
        if (param_1 == (code *)&DAT_00009600) {
          return 2;
        }
        if (param_1 == (code *)0xe100) {
          return 1;
        }
      }
    }
    else {
      if (param_1 == (code *)&__DT_SYMTAB[0x179b].st_value) {
        return 6;
      }
      if ((int)param_1 < 0x3d091) {
        if (param_1 == (code *)&__DT_SYMTAB[0x12d2].st_value) {
          return 5;
        }
      }
      else {
        if (param_1 == (code *)0x70800) {
          return 7;
        }
        if (param_1 == (code *)0x7a120) {
          return 8;
        }
      }
    }
  }
  else {
    if (param_1 == (code *)&DAT_001e8480) {
      return 0xd;
    }
    if ((int)param_1 < 0x1e8481) {
      if (param_1 == (code *)&DAT_000f4240) {
        return 0xb;
      }
      if ((int)param_1 < 0xf4241) {
        if (param_1 == strtoul + 4) {
          return 10;
        }
      }
      else {
        if (param_1 == (code *)0x1312d0) {
          return 0xc;
        }
        if (param_1 == (code *)&DAT_00186a00) {
          return 0x10;
        }
      }
    }
    else {
      if (param_1 == (code *)"random") {
        return 0x11;
      }
      if ((int)param_1 < 0x30d401) {
        if (param_1 == (code *)&DAT_002dc6c0) {
          return 0xe;
        }
      }
      else {
        if (param_1 == (code *)&UNK_003567e0) {
          return 0x12;
        }
        if (param_1 == (code *)&DAT_003d0900) {
          return 0xf;
        }
      }
    }
  }
  iVar1 = FUN_00327b44();
  if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0032800c(*_DAT_0cfbeae6,0xb5a3ec32,param_1,0x6215ec28,param_4);
  }
  return 0xe;
}
