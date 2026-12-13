// 功能：功能未能确认；可见查找字符串中的字符的操作。
// 名称：FUN_000992a2
// 地址：0x992a2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000992a2(uint param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  if (param_1 < 0x80) {
    if (((int)param_1 < 0x61) || (0x7a < (int)param_1)) {
      if (((int)param_1 < 0x41) || (0x5a < (int)param_1)) {
        if (((int)param_1 < 0x30) || (0x39 < (int)param_1)) {
          if ((param_1 == 0x20) || (pcVar1 = strchr("\'()+,-./:=?",param_1), pcVar1 != (char *)0x0))
          {
            uVar2 = 1;
          }
          else {
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
