// 功能：功能未能确认；可见对 simple_strtoul、console_lock 的调用。
// 名称：store_fbstate
// 地址：0xc054b974
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_fbstate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_14;

  iVar3 = *(int *)(param_1 + 0x4c);
  uStack_14 = 0;
  uVar1 = simple_strtoul(param_3,&uStack_14,0);
  console_lock();
  iVar2 = lock_fb_info(iVar3);
  if (iVar2 == 0) {
    console_unlock();
    param_4 = 0xffffffed;
  }
  else {
    fb_set_suspend(iVar3,uVar1);
    mutex_unlock(iVar3 + 0xc);
    console_unlock();
  }
  return param_4;
}
