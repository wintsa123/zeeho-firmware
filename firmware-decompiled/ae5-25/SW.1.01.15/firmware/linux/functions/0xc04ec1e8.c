// 功能：功能未能确认；可见对 mmioset、notify_change 的调用。
// 名称：ovl_set_timestamps
// 地址：0xc04ec1e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_set_timestamps(undefined4 param_1,int param_2)

{
  undefined4 uStack_48;
  undefined1 auStack_44 [20];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  mmioset(auStack_44,0,0x34);
  uStack_2c = *(undefined4 *)(param_2 + 0x2c);
  uStack_30 = *(undefined4 *)(param_2 + 0x28);
  uStack_28 = *(undefined4 *)(param_2 + 0x30);
  uStack_24 = *(undefined4 *)(param_2 + 0x34);
  uStack_48 = 0x1b0;
  notify_change(param_1,&uStack_48,0);
  return;
}
