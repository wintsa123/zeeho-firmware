// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52、sampleRate，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e8d664，根据条件分支处理。
// 名称：FUN_ram_02d4726e
// 地址：0x2d4726e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4726e(uint param_1)

{
  if (param_1 != 0xac44) {
    if (param_1 < 0xac45) {
      if (param_1 == 16000) {
        return 0x22;
      }
      if (param_1 < 0x3e81) {
        if (param_1 == 0x2b11) {
          return 4;
        }
        if (param_1 == 12000) {
          return 0x14;
        }
        if (param_1 == 8000) {
          return 0x24;
        }
      }
      else {
        if (param_1 == 24000) {
          return 0x12;
        }
        if (param_1 == 32000) {
          return 0x20;
        }
        if (param_1 == 0x5622) {
          return 2;
        }
      }
    }
    else {
      if (param_1 == 96000) {
        return 0x11;
      }
      if (param_1 < 0x17701) {
        if (param_1 == 64000) {
          return 0x21;
        }
        if (param_1 == 0x15888) {
          return 1;
        }
        if (param_1 == 48000) {
          return 0x10;
        }
      }
      else {
        if (param_1 == 0x2b110) {
          return 3;
        }
        if (param_1 == 0x2ee00) {
          return 0x13;
        }
        if (param_1 == 0x1f400) {
          return 0x23;
        }
      }
    }
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e8d664,"sample_rate_mapping");
    FUN_ram_02e6ac52("not support sampleRate(%d)\n",param_1);
  }
  return 0;
}
