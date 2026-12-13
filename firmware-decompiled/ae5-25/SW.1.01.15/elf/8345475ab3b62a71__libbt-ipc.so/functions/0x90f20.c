// 功能：功能未能确认；可见对 WebRtcSpl_ResetResample48khzTo8khz、WebRtcVad_set_mode_core 的调用。
// 名称：WebRtcVad_InitCore
// 地址：0x90f20
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcVad_InitCore(VadInstT_*) */

undefined4 WebRtcVad_InitCore(VadInstT_ *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (VadInstT_ *)0x0) {
    return 0xffffffff;
  }
  *(undefined4 *)param_1 = 1;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  WebRtcSpl_ResetResample48khzTo8khz(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0xb4) = 0x131c1a52;
  *(undefined4 *)(param_1 + 0xb8) = 0x1a3b1b99;
  *(undefined4 *)(param_1 + 0xbc) = 0xd291a73;
  *(undefined4 *)(param_1 + 0xc0) = 0xf171dde;
  *(undefined4 *)(param_1 + 0xc4) = 0x1c621e8c;
  *(undefined4 *)(param_1 + 200) = 0x110a139c;
  *(undefined4 *)(param_1 + 0xcc) = 0x27652072;
  *(undefined4 *)(param_1 + 0xd0) = 0x2e2f275e;
  *(undefined4 *)(param_1 + 0xd4) = 0x18a52e43;
  *(undefined4 *)(param_1 + 0xd8) = 0x25632501;
  *(undefined4 *)(param_1 + 0xdc) = 0x1d9d2a7f;
  *(undefined4 *)(param_1 + 0xe0) = 0x1d3b1ff4;
  *(undefined4 *)(param_1 + 0xec) = 0x25102b0;
  *(undefined4 *)(param_1 + 0xf0) = 0x2b901da;
  *(undefined4 *)(param_1 + 0xe4) = 0x428017a;
  *(undefined4 *)(param_1 + 0xe8) = 0x24601ed;
  *(undefined4 *)(param_1 + 0xf4) = 0x2b001db;
  *(undefined4 *)(param_1 + 0xf8) = 0x1c701a5;
  *(undefined4 *)(param_1 + 0xfc) = 0x1f9022b;
  *(undefined4 *)(param_1 + 0x100) = 0x20c0237;
  *(undefined4 *)(param_1 + 0x104) = 0x4cf0249;
  *(undefined4 *)(param_1 + 0x108) = 0x33c01fd;
  *(undefined4 *)(param_1 + 0x10c) = 0x60401ec;
  *(undefined4 *)(param_1 + 0x110) = 0x3520437;
  memset(param_1 + 0x11c,0,0xc0);
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined8 *)(param_1 + 0x2aa) = 0;
  *(undefined8 *)(param_1 + 0x2b2) = 0;
  *(undefined8 *)(param_1 + 0x2b4) = 0;
  *(undefined8 *)(param_1 + 700) = 0;
  *(undefined8 *)(param_1 + 0x1dc) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x1e4) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x1ec) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 500) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x1fc) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x204) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x20c) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x214) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x21c) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x224) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x22c) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x234) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x23c) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x244) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x24c) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x254) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x25c) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x264) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x26c) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x274) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x27c) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x284) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x28c) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x294) = 0x2710271027102710;
  *(undefined8 *)(param_1 + 0x29c) = 0x640064006400640;
  *(undefined4 *)(param_1 + 0x2a4) = 0x6400640;
  iVar1 = WebRtcVad_set_mode_core(param_1,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x2dc) = 0x2a;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
