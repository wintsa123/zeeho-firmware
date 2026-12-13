// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00336dae
// 地址：0x336dae
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00336dae(code *param_1)

{
  if (param_1 == (code *)0x70800) {
    return 0x1004;
  }
  if ((code *)0x70800 < param_1) {
    if (param_1 == (code *)0x16e360) {
      return 0x100a;
    }
    if (param_1 < (code *)0x16e361) {
      if (param_1 == strtoul + 4) {
        return 0x1007;
      }
      if (strtoul + 4 < param_1) {
        if (param_1 == (code *)&DAT_000f4240) {
          return 0x1008;
        }
        if (param_1 == (code *)0x119400) {
          return 0x1009;
        }
      }
      else {
        if (param_1 == (code *)0x7a120) {
          return 0x1005;
        }
        if (param_1 == (code *)0x8ca00) {
          return 0x1006;
        }
      }
    }
    else {
      if (param_1 == (code *)&DAT_002dc6c0) {
        return 0x100d;
      }
      if (&DAT_002dc6c0 < param_1) {
        if (param_1 == (code *)&UNK_003567e0) {
          return 0x100e;
        }
        if (param_1 == (code *)&DAT_003d0900) {
          return 0x100f;
        }
      }
      else {
        if (param_1 == (code *)&DAT_001e8480) {
          return 0x100b;
        }
        if (param_1 == (code *)0x2625a0) {
          return 0x100c;
        }
      }
    }
  }
  else {
    if (param_1 == (code *)0x2580) {
      return 0xd;
    }
    if (param_1 < (code *)0x2581) {
      if (param_1 == (code *)0x4b0) {
        return 9;
      }
      if (param_1 < (code *)0x4b1) {
        if (param_1 == (code *)0x6e) {
          return 3;
        }
        if (param_1 == (code *)0x12c) {
          return 7;
        }
      }
      else {
        if (param_1 == (code *)0x960) {
          return 0xb;
        }
        if (param_1 == (code *)0x12c0) {
          return 0xc;
        }
      }
    }
    else {
      if (param_1 == (code *)0xe100) {
        return 0x1001;
      }
      if (param_1 < (code *)0xe101) {
        if (param_1 == (code *)0x4b00) {
          return 0xe;
        }
        if (param_1 == (code *)&DAT_00009600) {
          return 0xf;
        }
      }
      else {
        if (param_1 == (code *)(DWORD_ARRAY_00018184 + 0x101f)) {
          return 0x1002;
        }
        if (param_1 == (code *)&__DT_SYMTAB[0x12d2].st_value) {
          return 0x1003;
        }
      }
    }
  }
  return 0;
}
