// 功能：实现 IDirectFBDisplayLayer_Construct：处理相关业务逻辑；调用 direct_calloc、CoreLayer_GetPrimaryContext、CoreLayerContext_GetPrimaryRegion、dfb_layer_screen、dfb_layer_context_windowstack，操作全局量 LAB_000661a0_1、LAB_00066f48_1，根据条件分支处理，读写参数对象字段。
// 名称：IDirectFBDisplayLayer_Construct
// 地址：0x67168
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int IDirectFBDisplayLayer_Construct
              (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int local_28;
  undefined4 auStack_24 [2];

  puVar3 = (undefined4 *)*param_1;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)direct_calloc(1,0x68);
    *param_1 = (int)puVar3;
  }
  iVar1 = CoreLayer_GetPrimaryContext(param_2,1,&local_28);
  if (iVar1 == 0) {
    iVar1 = CoreLayerContext_GetPrimaryRegion(local_28,1,auStack_24);
    if (iVar1 == 0) {
      puVar3[0x18] = param_3;
      puVar3[0x19] = param_4;
      *puVar3 = 1;
      uVar2 = dfb_layer_screen(param_2);
      puVar3[0x14] = local_28;
      puVar3[0x15] = auStack_24[0];
      puVar3[0x12] = uVar2;
      puVar3[0x13] = param_2;
      uVar2 = dfb_layer_context_windowstack(local_28);
      puVar3[0x17] = 1;
      puVar3[0x16] = uVar2;
      dfb_layer_get_description(puVar3[0x13],puVar3 + 1);
      param_1[3] = (int)&LAB_000661a0_1;
      param_1[4] = (int)&LAB_00066f48_1;
      param_1[5] = (int)&LAB_00067130_1;
      param_1[6] = (int)&LAB_000661c4_1;
      param_1[9] = (int)&LAB_00067008_1;
      param_1[10] = (int)&LAB_00066f9c_1;
      param_1[0xb] = 0x66e55;
      param_1[0x14] = (int)&LAB_00066dcc_1;
      param_1[8] = (int)&LAB_00066dac_1;
      param_1[0x15] = 0x66d4d;
      param_1[0xf] = 0x66cb5;
      param_1[0x18] = (int)&LAB_00066c64_1;
      param_1[0x19] = (int)&LAB_00066c14_1;
      param_1[0x1a] = (int)&LAB_00066bd4_1;
      param_1[0x1b] = (int)&LAB_00066b94_1;
      param_1[0xc] = (int)&LAB_00066b68_1;
      param_1[0xd] = (int)&LAB_00066b00_1;
      param_1[0xe] = (int)&LAB_00066aac_1;
      param_1[0x1c] = (int)&LAB_00066a6c_1;
      param_1[0x1e] = 0x66a19;
      param_1[0x1d] = (int)&LAB_000669b8_1;
      param_1[0x1f] = (int)&LAB_0006698c_1;
      param_1[0x20] = (int)&LAB_00066948_1;
      param_1[0x21] = (int)&LAB_000667c4_1;
      param_1[0x22] = (int)&LAB_0006673c_1;
      param_1[0x25] = 0x666f5;
      param_1[0x26] = (int)&LAB_000666a0_1;
      param_1[0x23] = (int)&DAT_00066669;
      param_1[0x24] = (int)&LAB_0006660c_1;
      param_1[0x27] = 0x665a1;
      param_1[0x28] = (int)&LAB_00066570_1;
      param_1[0x16] = (int)&LAB_00066540_1;
      param_1[0x17] = (int)&LAB_000664e0_1;
      param_1[0x29] = (int)&LAB_000664c0_1;
      param_1[7] = (int)&LAB_00066464_1;
      param_1[0x10] = (int)&LAB_00066410_1;
      param_1[0x11] = 0x663a9;
      param_1[0x2c] = (int)&LAB_00066210_1;
      param_1[0x2d] = (int)&LAB_000662ec_1;
      param_1[0x2a] = (int)&LAB_00066dfc_1;
      param_1[0x2b] = (int)&LAB_00066378_1;
      param_1[0x12] = (int)&LAB_00066244_1;
      param_1[0x13] = (int)&LAB_00066288_1;
      return 0;
    }
    fusion_ref_down(local_28 + 0x20,0);
  }
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return iVar1;
}
