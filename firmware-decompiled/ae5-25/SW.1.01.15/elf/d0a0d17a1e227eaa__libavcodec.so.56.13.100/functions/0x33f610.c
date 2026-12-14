// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "er"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_0033f610
// 地址：0x33f610
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

char * FUN_0033f610(char *param_1)

{
  if (param_1 < (char *)0xba) {
    switch(param_1) {
    case (char *)0xab:
      return (char *)0x45313330;
    case (char *)0xac:
      return "";
    case (char *)0xad:
      return (char *)0x57454250;
    case (char *)0xaf:
      return (char *)0x48323635;
    case (char *)0xb2:
      return (char *)0x42504958;
    case (char *)0xb3:
      return (char *)0x50414656;
    case (char *)0xb4:
      return (char *)0x30455852;
    case (char *)0xb5:
      return (char *)0x56503730;
    case (char *)0xb6:
      return (char *)0x53414e4d;
    case (char *)0xb7:
      return (char *)0x53474952;
    case (char *)0xb8:
      return (char *)0x4d564331;
    case (char *)0xb9:
      return (char *)0x4d564332;
    }
  }
  else {
    if (param_1 == "er") {
      return (char *)0x4f505553;
    }
    if (param_1 < "r") {
      if (param_1 == (char *)((int)&Elf32_Ehdr_00010000.e_phoff + 1)) {
        return (char *)0x20505350;
      }
      if (param_1 == (char *)((int)DWORD_ARRAY_00010e20 + 0x1fe)) {
        return (char *)0x56494d41;
      }
      if ((dword *)param_1 == &Elf32_Ehdr_00010000.e_phoff) {
        param_1 = (char *)0x18505350;
      }
      return param_1;
    }
    if (param_1 != "") {
      if (param_1 == "v_frame_get_channels") {
        param_1 = (char *)0x50414641;
      }
      return param_1;
    }
    param_1 = (char *)0x7442614b;
  }
  return param_1;
}
