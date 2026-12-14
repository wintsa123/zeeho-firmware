// 功能：实现 IDirectFBInputDevice_Construct：处理相关业务逻辑；调用 direct_calloc、dfb_input_device_description、dfb_input_attach，操作全局量 LAB_0006d928_1、LAB_0006d804_1，根据条件分支处理，读写参数对象字段。
// 名称：IDirectFBInputDevice_Construct
// 地址：0x6dd28
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 IDirectFBInputDevice_Construct(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)direct_calloc(1,0x2e8);
    *param_1 = puVar1;
  }
  puVar1[1] = param_2;
  *puVar1 = 1;
  dfb_input_device_description(param_2,puVar1 + 0x9a);
  dfb_input_attach(puVar1[1],&LAB_0006d928_1,puVar1,puVar1 + 0xb4);
  param_1[3] = &LAB_0006d804_1;
  param_1[4] = &LAB_0006dce0_1;
  param_1[5] = &LAB_0006dca8_1;
  param_1[6] = 0x6d829;
  param_1[7] = &LAB_0006dc44_1;
  param_1[8] = &LAB_0006dbe0_1;
  param_1[9] = &LAB_0006dbb4_1;
  param_1[10] = &LAB_0006db50_1;
  param_1[0xb] = &LAB_0006db2c_1;
  param_1[0xc] = &LAB_0006db08_1;
  param_1[0xd] = &LAB_0006d864_1;
  param_1[0xe] = &LAB_0006dac4_1;
  param_1[0xf] = &LAB_0006da84_1;
  param_1[0x10] = &LAB_0006da44_1;
  param_1[0x11] = &LAB_0006d9e8_1;
  param_1[0x12] = &LAB_0006d8a8_1;
  param_1[0x13] = &LAB_0006d8e8_1;
  param_1[0x14] = &LAB_0006d9c8_1;
  return 0;
}
