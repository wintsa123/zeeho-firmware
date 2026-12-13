// 功能：更新 monitor_frame_attrib。
// 名称：update_monitor_frame_attrib
// 地址：0x2eadc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void update_monitor_frame_attrib(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;

  rtw_get_stainfo(param_1 + 0x1360,param_2 + 0x55,param_3,param_4,param_4);
  *(undefined2 *)(param_2 + 0xc) = 0x18;
  *(undefined1 *)(param_2 + 0x18) = 1;
  *(undefined1 *)(param_2 + 0x3f) = 7;
  *(undefined1 *)(param_2 + 0x41) = 1;
  *(undefined1 *)(param_2 + 0x69) = 0x12;
  *(undefined4 *)(param_2 + 0x10) = 0;
  if (*(byte *)(param_1 + 0xf1a) < 0x17) {
    uVar2 = 2 - (0x400814U >> (uint)*(byte *)(param_1 + 0xf1a) & 1) & 0xff;
  }
  else {
    uVar2 = 2;
  }
  uVar1 = rtw_get_mgntframe_raid(param_1,uVar2);
  *(undefined1 *)(param_2 + 0x5e) = uVar1;
  *(undefined1 *)(param_2 + 0x6c) = 0x87;
  *(undefined1 *)(param_2 + 0x19) = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined1 *)(param_2 + 0x5c) = 0;
  *(undefined1 *)(param_2 + 0x5d) = 1;
  *(undefined1 *)(param_2 + 0x5f) = 0;
  *(undefined1 *)(param_2 + 0x60) = 0;
  *(undefined1 *)(param_2 + 0x61) = 0;
  *(undefined2 *)(param_2 + 6) = *(undefined2 *)(param_1 + 0x6c4);
  *(undefined1 *)(param_2 + 0x6e) = 1;
  *(undefined1 *)(param_2 + 0x6f) = 0;
  *(undefined1 *)(param_2 + 8) = *(undefined1 *)(param_1 + 0x1198);
  return;
}
