// 功能：功能未能确认；可见对 sscanf、mutex_lock_interruptible 的调用。
// 名称：avoid_reset_quirk_store
// 地址：0xc05c68f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 avoid_reset_quirk_store(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uStack_14;

  iVar1 = sscanf(param_3,"%d",(int *)&uStack_14);
  if ((iVar1 == 1) && (uStack_14 < 2)) {
    iVar1 = mutex_lock_interruptible(param_1 + 0x34);
    if (iVar1 < 0) {
      param_4 = 0xfffffffc;
    }
    else {
      if (uStack_14 == 0) {
        uVar2 = *(uint *)(param_1 + 0x200) & 0xffffffef;
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x200) | 0x10;
      }
      *(uint *)(param_1 + 0x200) = uVar2;
      mutex_unlock(param_1 + 0x34);
    }
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}
