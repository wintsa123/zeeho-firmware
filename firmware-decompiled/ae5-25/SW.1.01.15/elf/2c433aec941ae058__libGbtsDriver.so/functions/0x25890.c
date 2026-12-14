// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00070800、DAT_000e1000，根据条件分支处理，使用常量 0x1004、0x16e360、0x100a，返回处理结果。
// 名称：FUN_00025890
// 地址：0x25890
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00025890(code *param_1)

{
  if (param_1 == (code *)&DAT_00070800) {
    return (undefined1 *)0x1004;
  }
  if (&DAT_00070800 < param_1) {
    if (param_1 == (code *)0x16e360) {
      return (undefined1 *)0x100a;
    }
    if (param_1 < (code *)0x16e361) {
      if (param_1 == (code *)&DAT_000e1000) {
        return (undefined1 *)0x1007;
      }
      if (&DAT_000e1000 < param_1) {
        if (param_1 == FUN_000f423e + 2) {
          return (undefined1 *)0x1008;
        }
        if (param_1 == (code *)0x119400) {
          return (undefined1 *)0x1009;
        }
      }
      else {
        if (param_1 == (code *)&DAT_0007a120) {
          return (undefined1 *)0x1005;
        }
        if (param_1 == (code *)&DAT_0008ca00) {
          return (undefined1 *)0x1006;
        }
      }
    }
    else {
      if (param_1 == (code *)0x2dc6c0) {
        return (undefined1 *)0x100d;
      }
      if (param_1 < (code *)0x2dc6c1) {
        if (param_1 == (code *)0x1e8480) {
          return (undefined1 *)0x100b;
        }
        if (param_1 == (code *)0x2625a0) {
          return &DAT_0000100c;
        }
      }
      else {
        if (param_1 == (code *)0x3567e0) {
          return (undefined1 *)0x100e;
        }
        if (param_1 == (code *)0x3d0900) {
          return (undefined1 *)0x100f;
        }
      }
    }
  }
  else {
    if (param_1 == (code *)0x2580) {
      return (undefined1 *)0xd;
    }
    if (param_1 < (code *)0x2581) {
      if (param_1 == (code *)0x4b0) {
        return (undefined1 *)0x9;
      }
      if (param_1 < (code *)0x4b1) {
        if (param_1 == (code *)0x6e) {
          return (undefined1 *)0x3;
        }
        if (param_1 == (code *)0x12c) {
          return (undefined1 *)0x7;
        }
      }
      else {
        if (param_1 == (code *)0x960) {
          return (undefined1 *)0xb;
        }
        if (param_1 == (code *)0x12c0) {
          return (undefined1 *)0xc;
        }
      }
    }
    else {
      if (param_1 == (code *)0xe100) {
        return (undefined1 *)0x1001;
      }
      if (param_1 < (code *)0xe101) {
        if (param_1 == (code *)0x4b00) {
          return (undefined1 *)0xe;
        }
        if (param_1 == (code *)0x9600) {
          return (undefined1 *)0xf;
        }
      }
      else {
        if (param_1 == (code *)0x1c200) {
          return (undefined1 *)0x1002;
        }
        if (param_1 == (code *)&DAT_00038400) {
          return (undefined1 *)0x1003;
        }
      }
    }
  }
  return (undefined1 *)0x0;
}
