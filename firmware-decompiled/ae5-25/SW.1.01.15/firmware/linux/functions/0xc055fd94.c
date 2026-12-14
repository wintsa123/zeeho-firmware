// 功能：根据字符颜色、bold、inverse、blink 等属性构造 console 硬件显示属性字。
// 名称：build_attr
// 地址：0xc055fd94
// 组件：Linux
// 反编译器：Ghidra 12.2

uint build_attr(int param_1,uint param_2,int param_3,int param_4,char param_5,char param_6,
               char param_7)

{
  uint uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xd0) + 0x50);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc055fdc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  if (*(char *)(param_1 + 0x17a) < '\0') {
    if (param_7 == '\0') {
      if ((param_5 != '\0') || (param_3 == 0)) {
        param_2 = (uint)*(byte *)(param_1 + 0xe1) | param_2 & 0xfffffff0;
      }
    }
    else {
      param_2 = (uint)*(byte *)(param_1 + 0xe2) | param_2 & 0xfffffff0;
    }
    if (param_6 != '\0') {
      param_2 = (param_2 << 4 | param_2 >> 4) & 0x77 | param_2 & 0xffffff88;
    }
    if (param_4 != 0) {
      param_2 = param_2 ^ 0x80;
    }
    if (param_3 == 2) {
      param_2 = param_2 ^ 8;
    }
    if (*(short *)(param_1 + 0x100) != 0x100) {
      return param_2;
    }
    bVar2 = (byte)(param_2 << 1);
  }
  else {
    if (param_7 == '\0') {
      bVar2 = 0;
    }
    else {
      bVar2 = 2;
    }
    bVar2 = bVar2 | (byte)param_3;
    if (param_5 != '\0') {
      bVar2 = bVar2 | 4;
    }
    if (param_6 != '\0') {
      bVar2 = bVar2 | 8;
    }
    if (param_4 != 0) {
      bVar2 = bVar2 | 0x80;
    }
  }
  return (uint)bVar2;
}
