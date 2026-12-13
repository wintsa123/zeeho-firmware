// 功能：功能未能确认；可见对 sscanf、mutex_lock_interruptible 的调用。
// 名称：bConfigurationValue_store
// 地址：0xc05c6950
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bConfigurationValue_store(int param_1,undefined4 param_2,char *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iStack_14;

  iVar1 = sscanf(param_3,"%d",&iStack_14);
  if ((iVar1 == 1) && (iStack_14 + 1U < 0x101)) {
    iVar1 = mutex_lock_interruptible(param_1 + 0x34);
    cVar3 = '\x01';
    if (iVar1 < 0) {
      uVar2 = 0xfffffffc;
    }
    else {
      uVar2 = usb_set_configuration(param_1 + -0x70,iStack_14);
      mutex_unlock(param_1 + 0x34);
      uVar2 = uVar2 & (int)uVar2 >> 0x20;
      if (cVar3 == '\0') {
        uVar2 = param_4;
      }
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
