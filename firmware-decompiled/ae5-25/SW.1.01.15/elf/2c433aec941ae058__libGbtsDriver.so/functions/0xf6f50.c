// 功能：QCA6125 补丁 0x318d0，长度不足 60 时清除两个状态字节，否则按标志对 15 组四个值执行逐组递减移位量的右移。
// 名称：FUN_000f6f50
// 地址：0xf6f50
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x318d0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f6f50(short *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;

  iVar2 = _DAT_00031a38;
  if (param_2 < 0x3c) {
    *(undefined1 *)(_DAT_00031a38 + 3) = 0;
    *(undefined1 *)(iVar2 + 2) = 0;
    return;
  }
  if (*(char *)(_DAT_00031a38 + 2) == '\0') {
    if (*(char *)(_DAT_00031a38 + 3) != '\0') {
      *(undefined1 *)(_DAT_00031a38 + 3) = 0;
      *(char *)(iVar2 + 7) = *(char *)(iVar2 + 7) + '\x01';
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
    *(undefined1 *)(_DAT_00031a38 + 2) = 0;
    *(char *)(iVar2 + 6) = *(char *)(iVar2 + 6) + '\x01';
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
