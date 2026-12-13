// 功能：功能未能确认；可见对 disableIRQinterrupts、__starget_for_each_device 的调用。
// 名称：scsi_try_target_reset
// 地址：0xc0597088
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_try_target_reset(int *param_1)

{
  int iVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(*(int *)*param_1 + 0x4c) + 0x24);
  if (pcVar2 == (code *)0x0) {
    return 0x2003;
  }
  iVar1 = (*pcVar2)();
  if (iVar1 == 0x2002) {
    disableIRQinterrupts();
    __starget_for_each_device(*(int *)(*param_1 + 0xe8) + -0x18,0,0xc0596c11);
    return 0x2002;
  }
  return iVar1;
}
