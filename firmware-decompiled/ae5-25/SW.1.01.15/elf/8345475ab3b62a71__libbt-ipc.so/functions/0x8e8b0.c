// 功能：功能未能确认；可见对 SUB168 的调用。
// 名称：WebRtcSpl_OnesArrayW16
// 地址：0x8e8b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_OnesArrayW16(undefined4 *param_1,uint param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  short sVar3;
  undefined4 *puVar4;
  uint uVar5;

  if ((int)param_2 < 1) {
    return;
  }
  uVar5 = param_2 & 0xffff;
  if (uVar5 - 1 < 7) {
    sVar3 = 0;
  }
  else {
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x1000100010001;
    auVar1 = auVar1 << 0x40 | auVar1;
    puVar4 = param_1;
    do {
      *puVar4 = *(undefined4 *)auVar1;
      puVar4[1] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
      puVar4[2] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
      puVar4[3] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
      puVar4 = puVar4 + 4;
    } while (puVar4 != param_1 + (uVar5 >> 3) * 4);
    uVar2 = param_2 & 0xfff8;
    param_1 = (undefined4 *)((int)param_1 + uVar2 * 2);
    sVar3 = (short)uVar2;
    if (uVar5 == uVar2) {
      return;
    }
  }
  *(undefined2 *)param_1 = 1;
  if (((((int)(short)(sVar3 + 1) < (int)param_2) &&
       (*(undefined2 *)((int)param_1 + 2) = 1, (int)(short)(sVar3 + 2) < (int)param_2)) &&
      (*(undefined2 *)(param_1 + 1) = 1, (int)(short)(sVar3 + 3) < (int)param_2)) &&
     ((*(undefined2 *)((int)param_1 + 6) = 1, (int)(short)(sVar3 + 4) < (int)param_2 &&
      (*(undefined2 *)(param_1 + 2) = 1, (int)(short)(sVar3 + 5) < (int)param_2)))) {
    *(undefined2 *)((int)param_1 + 10) = 1;
    if ((int)(short)(sVar3 + 6) < (int)param_2) {
      *(undefined2 *)(param_1 + 3) = 1;
    }
  }
  return;
}
