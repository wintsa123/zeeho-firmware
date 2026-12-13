// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040846e
// 地址：0x40846e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0040846e(short *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;

  if (param_2 < 0x3c) {
    DAT_84020008 = 0;
    DAT_84020007 = 0;
    return;
  }
  if (DAT_84020007 == '\0') {
    if (DAT_84020008 != '\0') {
      DAT_84020008 = 0;
      DAT_8402000c = DAT_8402000c + '\x01';
      iVar2 = 0;
      cVar3 = '\x0f';
      do {
        uVar1 = 0xf - iVar2;
        *param_1 = (short)((int)*param_1 >> (uVar1 & 0xff));
        param_1[1] = (short)((int)param_1[1] >> (uVar1 & 0xff));
        param_1[2] = (short)((int)param_1[2] >> (uVar1 & 0xff));
        param_1[3] = (short)((int)param_1[3] >> (uVar1 & 0xff));
        param_1 = param_1 + 4;
        iVar2 = iVar2 + 1;
        cVar3 = cVar3 + -1;
      } while (cVar3 != '\0');
      return;
    }
  }
  else {
    DAT_84020007 = '\0';
    DAT_8402000b = DAT_8402000b + '\x01';
    param_1 = param_1 + (param_2 - 0x3c);
    iVar2 = 0;
    cVar3 = '\x0f';
    do {
      uVar1 = iVar2 + 1;
      *param_1 = (short)((int)*param_1 >> (uVar1 & 0xff));
      param_1[1] = (short)((int)param_1[1] >> (uVar1 & 0xff));
      param_1[2] = (short)((int)param_1[2] >> (uVar1 & 0xff));
      param_1[3] = (short)((int)param_1[3] >> (uVar1 & 0xff));
      param_1 = param_1 + 4;
      iVar2 = iVar2 + 1;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
  }
  return;
}
