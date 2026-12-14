// 功能：实现 IDirectFBWindow_Construct：处理相关业务逻辑；调用 direct_calloc、fusion_reactor_attach，操作全局量 LAB_000692f8_1、LAB_00067e58_1，根据条件分支处理，读写参数对象字段。
// 名称：IDirectFBWindow_Construct
// 地址：0x69330
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
IDirectFBWindow_Construct
          (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined1 param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)*param_1;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)direct_calloc(1,0x3c);
    *param_1 = puVar2;
  }
  puVar2[2] = param_3;
  uVar1 = *(undefined4 *)(param_2 + 0x80);
  puVar2[0xe] = 0x20;
  puVar2[1] = param_2;
  puVar2[0xb] = param_4;
  puVar2[0xc] = param_5;
  *(undefined1 *)(puVar2 + 0xd) = param_6;
  *puVar2 = 1;
  fusion_reactor_attach(uVar1,&LAB_000692f8_1,puVar2,puVar2 + 4);
  param_1[3] = &LAB_00067e58_1;
  param_1[4] = &LAB_00069280_1;
  param_1[0xc] = &LAB_00069204_1;
  param_1[0xd] = &LAB_000691c4_1;
  param_1[0xe] = &LAB_000691a0_1;
  param_1[0xf] = &LAB_00069158_1;
  param_1[0x10] = &LAB_00069114_1;
  param_1[5] = &LAB_00067e7c_1;
  param_1[6] = &LAB_000690a0_1;
  param_1[7] = &LAB_00069024_1;
  param_1[10] = 0x68f59;
  param_1[0x35] = 0x68ee1;
  param_1[0x36] = &LAB_00068e70_1;
  param_1[0x37] = &LAB_00068e04_1;
  param_1[0x11] = &LAB_00068da8_1;
  param_1[0x12] = &LAB_00067ebc_1;
  param_1[0x13] = 0x68d55;
  param_1[0x14] = &LAB_00068cc0_1;
  param_1[0x15] = &LAB_00068c7c_1;
  param_1[0x17] = 0x68c1d;
  param_1[0x16] = &LAB_00068bec_1;
  param_1[0x18] = &LAB_00067efc_1;
  param_1[0x19] = &LAB_00068b34_1;
  param_1[0x27] = &LAB_00068ae4_1;
  param_1[0x28] = &LAB_00068604_1;
  param_1[0x29] = &LAB_000685d0_1;
  param_1[0x2a] = &LAB_0006859c_1;
  param_1[0x2b] = &LAB_00068568_1;
  param_1[0x2c] = &LAB_00068ab4_1;
  param_1[0x2d] = &LAB_00068a84_1;
  param_1[0x1a] = &LAB_00068a40_1;
  param_1[0x1b] = &LAB_00068a10_1;
  param_1[0x1c] = &LAB_000689bc_1;
  param_1[0x1e] = &LAB_0006897c_1;
  param_1[0x1f] = &LAB_00068948_1;
  param_1[0x20] = &LAB_00068910_1;
  param_1[0x21] = &LAB_000688dc_1;
  param_1[0x22] = &LAB_000688a8_1;
  param_1[0x23] = &LAB_00068860_1;
  param_1[0x24] = &LAB_00068818_1;
  param_1[8] = &LAB_00068448_1;
  param_1[9] = &LAB_000687e0_1;
  param_1[0x1d] = 0x68799;
  param_1[0xb] = &LAB_00068718_1;
  param_1[0x25] = &LAB_000686c8_1;
  param_1[0x26] = &LAB_0006868c_1;
  param_1[0x2e] = &LAB_00068638_1;
  param_1[0x2f] = &LAB_00068534_1;
  param_1[0x30] = &LAB_00068500_1;
  param_1[0x31] = 0x68355;
  param_1[0x32] = 0x682e5;
  param_1[0x38] = &LAB_000684bc_1;
  param_1[0x39] = &LAB_000682a0_1;
  param_1[0x3a] = &LAB_00068258_1;
  param_1[0x3b] = &LAB_00068004_1;
  param_1[0x3c] = &LAB_0006848c_1;
  param_1[0x3d] = &LAB_000683f4_1;
  param_1[0x3e] = &LAB_000681f0_1;
  param_1[0x3f] = &LAB_0006819c_1;
  param_1[0x40] = &LAB_000683c4_1;
  param_1[0x33] = &LAB_00068044_1;
  param_1[0x34] = &LAB_00068138_1;
  param_1[0x41] = 0x68099;
  return 0;
}
