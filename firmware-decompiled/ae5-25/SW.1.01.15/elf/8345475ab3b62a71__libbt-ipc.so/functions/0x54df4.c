// 功能：查找 parameter_from_payload。
// 名称：find_parameter_from_payload
// 地址：0x54df4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void find_parameter_from_payload
               (int param_1,char *param_2,char *param_3,undefined4 *param_4,short *param_5)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;

  uVar4 = 0;
  *param_4 = 0;
  *param_5 = 0;
  if (param_1 != 0) {
    uVar1 = param_1 - 1U & 0xff;
    if (param_3 == (char *)0x0) {
      if (uVar1 == 0) goto LAB_00054e8a;
    }
    else {
      if (uVar1 == 0) {
        pcVar3 = param_2 + -1;
        uVar4 = 0;
        pcVar2 = (char *)0x0;
        do {
          pcVar3 = pcVar3 + 1;
          uVar4 = uVar4 + 1;
          if (*pcVar3 == ',') {
            *param_4 = param_2;
            *param_5 = (short)pcVar2;
            return;
          }
          pcVar2 = (char *)(uVar4 & 0xffff);
        } while (pcVar2 < param_3);
LAB_00054e8a:
        *param_4 = param_2;
        *param_5 = (short)param_3;
        return;
      }
      pcVar3 = param_2;
LAB_00054e26:
      do {
        pcVar2 = pcVar3 + 1;
        if (*pcVar3 == ',') {
          uVar4 = uVar4 + 1 & 0xffff;
          if (uVar1 == uVar4) {
            *param_4 = pcVar2;
            pcVar3 = pcVar2;
            if (pcVar2 == param_2 + ((uint)(param_3 + -1) & 0xffff) + 1) break;
            goto LAB_00054e26;
          }
          pcVar5 = (char *)*param_4;
          if (pcVar5 != (char *)0x0 && pcVar5 <= pcVar3) {
            *param_5 = (short)pcVar3 - (short)pcVar5;
            return;
          }
        }
        pcVar3 = pcVar2;
      } while (pcVar2 != param_2 + ((uint)(param_3 + -1) & 0xffff) + 1);
      pcVar3 = param_2 + (int)param_3;
      pcVar5 = (char *)*param_4;
      pcVar2 = pcVar5;
      while (pcVar2 != (char *)0x0) {
        pcVar3 = pcVar3 + -1;
        if (*pcVar3 != ',') {
          if (pcVar5 < param_2 + (int)param_3) {
            *param_5 = (short)(param_2 + (int)param_3) - (short)pcVar5;
          }
          return;
        }
        param_3 = param_3 + -1;
        pcVar2 = param_3;
      }
    }
  }
  return;
}
