// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010543e
// 地址：0x10543e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0010543e(byte *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if ((int)(((uint)param_1[2] - (uint)param_1[1]) + 2) < 0x3b) {
    bVar1 = *param_1;
    do {
      bVar2 = param_1[2];
      uVar6 = (uint)bVar2;
      uVar5 = (uint)param_1[1];
      bVar3 = false;
      uVar4 = thunk_EXT_FUN_100b854e((uint)bVar1 * 100,(uVar6 - uVar5) + 1 & 0xff);
      if (uVar4 < 0x41) {
        return;
      }
      if ((uVar5 - 1 < 0x4f) && (param_2 < *(char *)(uVar5 + 0x1d4e0))) {
        bVar3 = true;
        param_1[1] = (byte)(uVar5 - 1);
      }
      if ((uVar6 < 0x4e) && (param_2 < *(char *)(uVar6 + 0x1d4e2))) {
        param_1[2] = bVar2 + 1;
      }
      else if (!bVar3) {
        return;
      }
    } while ((int)(((uint)param_1[2] - (uint)param_1[1]) + 2) < 0x3b);
  }
  return;
}
