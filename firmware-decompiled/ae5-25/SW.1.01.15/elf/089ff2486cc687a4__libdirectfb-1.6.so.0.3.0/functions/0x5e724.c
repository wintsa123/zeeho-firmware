// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fusion_shcalloc、direct_messages_error、dfb_input_device_id、dfb_input_attach，使用字符串 "Core/WindowStack: Could not allocate %zu byte…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005e724
// 地址：0x5e724
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0005e724(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = fusion_shcalloc(*(undefined4 *)(param_2 + 0xb0),1,0x28,param_4,param_4);
  if (iVar1 == 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_error("Core/WindowStack: Could not allocate %zu bytes\n",0x28);
      return 1;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = dfb_input_device_id(param_1);
    iVar3 = *(int *)(param_2 + 0xa4);
    *(int *)(iVar1 + 4) = iVar3;
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    if (iVar3 == 0) {
      *(int *)(iVar1 + 8) = iVar1;
    }
    else {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar3 + 8);
      *(int *)(iVar3 + 8) = iVar1;
    }
    *(int *)(param_2 + 0xa4) = iVar1;
    dfb_input_attach(param_1,_dfb_windowstack_inputdevice_listener,param_2,iVar1 + 0x10);
    uVar2 = 0;
  }
  return uVar2;
}
