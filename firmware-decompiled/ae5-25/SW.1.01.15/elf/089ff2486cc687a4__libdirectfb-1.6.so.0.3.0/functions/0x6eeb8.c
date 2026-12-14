// 功能：实现 IDirectFBEventBuffer_AttachInputDevice：处理相关业务逻辑；调用 dfb_input_device_description、direct_calloc、memcpy、dfb_input_attach，操作全局量 LAB_0006eb98_1，根据条件分支处理，读写参数对象字段。
// 名称：IDirectFBEventBuffer_AttachInputDevice
// 地址：0x6eeb8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 IDirectFBEventBuffer_AttachInputDevice(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_80 [108];

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return 0x192fa3ac;
  }
  dfb_input_device_description(param_2,auStack_80);
  iVar1 = direct_calloc(1,0x90);
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  memcpy((void *)(iVar1 + 0x28),auStack_80,0x68);
  iVar2 = *(int *)(iVar3 + 0xc);
  *(int *)(iVar1 + 4) = iVar2;
  if (iVar2 == 0) {
    *(int *)(iVar1 + 8) = iVar1;
  }
  else {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar2 + 8);
    *(int *)(iVar2 + 8) = iVar1;
  }
  *(int *)(iVar3 + 0xc) = iVar1;
  dfb_input_attach(param_2,&LAB_0006eb98_1,iVar3,iVar1 + 0x10);
  return 0;
}
