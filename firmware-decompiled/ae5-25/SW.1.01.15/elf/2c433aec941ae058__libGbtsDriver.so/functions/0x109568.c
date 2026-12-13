// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00109568
// 地址：0x109568
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00109568(undefined4 *param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;

  bVar2 = 0;
  if ((DAT_0000102d != '\0') && ((char)DAT_00057f48 != '\x01')) {
    if ((char)DAT_00057f48 == '\0') {
      thunk_EXT_FUN_100284bc();
      return;
    }
    uVar1 = 0;
    do {
      uVar3 = 0;
      cVar4 = ' ';
      do {
        if (((*(uint *)(uVar1 * 4 + 0x1020) ^ param_1[uVar1]) >> (uVar3 & 0xff) & 1) != 0) {
          bVar2 = bVar2 + 1;
        }
        uVar3 = uVar3 + 1;
        cVar4 = cVar4 + -1;
      } while (cVar4 != '\0');
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 3);
    if (3 < bVar2) {
      if (DAT_00058ed4 == 0) {
        FUN_0010948e();
        return;
      }
      DAT_00057982 = DAT_00057982 | 1;
      DAT_00058ee8 = param_1[1];
      DAT_00058ee4 = *param_1;
      DAT_00058eec = param_1[2];
    }
  }
  return;
}
