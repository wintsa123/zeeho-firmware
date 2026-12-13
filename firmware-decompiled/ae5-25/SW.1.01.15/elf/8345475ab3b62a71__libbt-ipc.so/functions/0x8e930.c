// 功能：功能未能确认；可见对 SUB168 的调用。
// 名称：WebRtcSpl_OnesArrayW32
// 地址：0x8e930
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_OnesArrayW32(undefined4 *param_1,uint param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  short sVar3;
  undefined4 *puVar4;

  if (0 < (int)param_2) {
    if ((param_2 & 0xffff) - 1 < 3) {
      sVar3 = 0;
    }
    else {
      auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar1._0_8_ = 0x100000001;
      auVar1 = auVar1 << 0x40 | auVar1;
      puVar4 = param_1;
      do {
        *puVar4 = *(undefined4 *)auVar1;
        puVar4[1] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
        puVar4[2] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
        puVar4[3] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
        puVar4 = puVar4 + 4;
      } while (puVar4 != param_1 + (param_2 & 0xfffc));
      uVar2 = param_2 & 0xfffc;
      param_1 = param_1 + uVar2;
      sVar3 = (short)uVar2;
      if ((param_2 & 0xffff) == uVar2) {
        return;
      }
    }
    *param_1 = 1;
    if ((int)(short)(sVar3 + 1) < (int)param_2) {
      param_1[1] = 1;
      if ((int)(short)(sVar3 + 2) < (int)param_2) {
        param_1[2] = 1;
      }
    }
  }
  return;
}
