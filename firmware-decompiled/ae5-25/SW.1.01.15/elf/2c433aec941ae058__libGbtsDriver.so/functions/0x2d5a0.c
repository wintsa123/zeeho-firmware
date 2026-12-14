// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 driver_get_log_level、fprintf，使用字符串 "[GOC-E] Unsupported baudrate %d, using the de…"，并访问全局量 DAT_000afc80，根据条件分支处理。
// 名称：FUN_0002d5a0
// 地址：0x2d5a0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d5a0(code *param_1)

{
  int iVar1;

  if (param_1 == (code *)&DAT_000afc80) {
    return 9;
  }
  if ((int)param_1 < 0xafc81) {
    if (param_1 == (code *)0x1c200) {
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
        if (param_1 == (code *)0x9600) {
          return 2;
        }
        if (param_1 == (code *)0xe100) {
          return 1;
        }
      }
    }
    else {
      if (param_1 == (code *)&DAT_0003d090) {
        return 6;
      }
      if ((int)param_1 < 0x3d091) {
        if (param_1 == (code *)&DAT_00038400) {
          return 5;
        }
      }
      else {
        if (param_1 == (code *)&DAT_00070800) {
          return 7;
        }
        if (param_1 == (code *)&DAT_0007a120) {
          return 8;
        }
      }
    }
  }
  else {
    if (param_1 == (code *)0x1e8480) {
      return 0xd;
    }
    if ((int)param_1 < 0x1e8481) {
      if (param_1 == FUN_000f423e + 2) {
        return 0xb;
      }
      if ((int)param_1 < 0xf4241) {
        if (param_1 == (code *)&DAT_000e1000) {
          return 10;
        }
      }
      else {
        if (param_1 == (code *)0x1312d0) {
          return 0xc;
        }
        if (param_1 == (code *)0x186a00) {
          return 0x10;
        }
      }
    }
    else {
      if (param_1 == (code *)0x30d400) {
        return 0x11;
      }
      if ((int)param_1 < 0x30d401) {
        if (param_1 == (code *)0x2dc6c0) {
          return 0xe;
        }
      }
      else {
        if (param_1 == (code *)0x3567e0) {
          return 0x12;
        }
        if (param_1 == (code *)0x3d0900) {
          return 0xf;
        }
      }
    }
  }
  iVar1 = driver_get_log_level();
  if (iVar1 < 1) {
    return 0xe;
  }
  fprintf(stderr,"[GOC-E] Unsupported baudrate %d, using the default baudrate 3M\n%s",(int)param_1,
          "");
  return 0xe;
}
