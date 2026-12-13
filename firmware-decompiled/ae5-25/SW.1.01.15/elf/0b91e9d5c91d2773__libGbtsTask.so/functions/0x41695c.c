// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041695c
// 地址：0x41695c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0041695c(byte *param_1,int param_2)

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
      uVar4 = thunk_EXT_FUN_b403100a((uint)bVar1 * 100,(uVar6 - uVar5) + 1 & 0xff);
      if (uVar4 < 0x41) {
        return;
      }
      if ((uVar5 - 1 < 0x4f) && (param_2 < *(char *)(uVar5 + 0xd4e00001))) {
        bVar3 = true;
        param_1[1] = (byte)(uVar5 - 1);
      }
      if ((uVar6 < 0x4e) && (param_2 < (char)(&DAT_05200001)[uVar6])) {
        param_1[2] = bVar2 + 1;
      }
      else if (!bVar3) {
        return;
      }
    } while ((int)(((uint)param_1[2] - (uint)param_1[1]) + 2) < 0x3b);
  }
  return;
}
