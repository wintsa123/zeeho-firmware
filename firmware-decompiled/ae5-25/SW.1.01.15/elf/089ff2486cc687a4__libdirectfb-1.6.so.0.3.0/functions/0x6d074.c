// 功能：实现 IDirectFBDataBuffer_Memory_Construct：处理相关业务逻辑；调用 direct_calloc、IDirectFBDataBuffer_Construct，操作全局量 LAB_0006d038_1、LAB_0006cdf4_1，根据条件分支处理，读写参数对象字段。
// 名称：IDirectFBDataBuffer_Memory_Construct
// 地址：0x6d074
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void IDirectFBDataBuffer_Memory_Construct
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar2 = direct_calloc(1,0x38,param_4);
    *param_1 = iVar2;
  }
  iVar1 = IDirectFBDataBuffer_Construct(param_1,0,param_4,param_5);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar2 + 0x2c) = param_2;
    *(undefined4 *)(iVar2 + 0x30) = param_3;
    *(undefined1 *)(iVar2 + 0x10) = 1;
    param_1[4] = (int)&LAB_0006d038_1;
    param_1[5] = (int)&LAB_0006cdf4_1;
    param_1[7] = (int)&LAB_0006ce00_1;
    param_1[8] = (int)&LAB_0006ce30_1;
    param_1[9] = (int)&LAB_0006ce60_1;
    param_1[10] = (int)&LAB_0006ce90_1;
    param_1[6] = (int)&LAB_0006d068_1;
    param_1[0xb] = (int)&LAB_0006cec0_1;
    param_1[0xc] = 0x6cef1;
    param_1[0xd] = (int)&LAB_0006cf74_1;
    param_1[0xe] = (int)&LAB_0006cffc_1;
    param_1[0xf] = (int)&LAB_0006d02c_1;
  }
  return;
}
