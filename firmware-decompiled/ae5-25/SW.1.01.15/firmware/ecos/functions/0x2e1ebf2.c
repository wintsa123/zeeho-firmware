// 功能：功能未能确认；可见返回表达式 uVar2 | 1。
// 名称：FUN_ram_02e1ebf2
// 地址：0x2e1ebf2
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e1ebf2(char *param_1,int param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;

  if ((param_1 == (char *)0x0) || (param_2 < 4)) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_3 = -1;
    uVar2 = 0;
    pcVar3 = param_1;
    do {
      if (param_1 + param_2 + -4 < pcVar3) {
        return uVar2;
      }
      if (((pcVar3[2] == '\x01') && (pcVar3[1] == '\0')) && (*pcVar3 == '\0')) {
        cVar1 = pcVar3[3];
        if (cVar1 == -0x4d) {
          *param_3 = (int)pcVar3 - (int)param_1;
          return uVar2 | 1;
        }
        if (cVar1 == '\0') {
          uVar2 = 2;
        }
        else if (cVar1 == ' ') {
          *param_3 = (int)pcVar3 - (int)param_1;
          return uVar2;
        }
      }
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != (char *)0x0);
  }
  return uVar2;
}
