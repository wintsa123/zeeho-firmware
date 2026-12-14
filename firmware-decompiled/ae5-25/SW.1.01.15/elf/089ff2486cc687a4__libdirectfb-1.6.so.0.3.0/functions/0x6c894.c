// 功能：实现 IDirectFBDataBuffer_Construct：处理相关业务逻辑；调用 direct_calloc、direct_strdup、DataBuffer_Init_Dispatch，操作全局量 LAB_0006c6b4_1、LAB_0006c864_1，根据条件分支处理，读写参数对象字段。
// 名称：IDirectFBDataBuffer_Construct
// 地址：0x6c894
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
IDirectFBDataBuffer_Construct(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)*param_1;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)direct_calloc(1,0x2c,param_3,param_4,param_4);
    *param_1 = puVar3;
  }
  puVar3[2] = param_3;
  puVar3[3] = param_4;
  *puVar3 = 1;
  if (param_2 != 0) {
    uVar1 = direct_strdup(param_2);
    puVar3[1] = uVar1;
  }
  if (param_3 == 0) {
    bVar2 = 0;
  }
  else {
    bVar2 = *(byte *)(fusion_config + 0xc) & 1;
  }
  if (bVar2 != 0) {
    DataBuffer_Init_Dispatch(param_3,param_1,puVar3 + 5);
  }
  param_1[3] = &LAB_0006c6b4_1;
  param_1[4] = &LAB_0006c864_1;
  param_1[5] = &LAB_0006c6d8_1;
  param_1[6] = &LAB_0006c7f0_1;
  param_1[7] = &LAB_0006c6e4_1;
  param_1[8] = &LAB_0006c6f0_1;
  param_1[9] = &LAB_0006c7d8_1;
  param_1[10] = &LAB_0006c7cc_1;
  param_1[0xb] = &LAB_0006c6fc_1;
  param_1[0xc] = &LAB_0006c708_1;
  param_1[0xd] = &LAB_0006c714_1;
  param_1[0xe] = &LAB_0006c7e4_1;
  param_1[0xf] = &LAB_0006c720_1;
  param_1[0x10] = &LAB_0006c79c_1;
  param_1[0x11] = &LAB_0006c76c_1;
  param_1[0x12] = &LAB_0006c72c_1;
  return 0;
}
