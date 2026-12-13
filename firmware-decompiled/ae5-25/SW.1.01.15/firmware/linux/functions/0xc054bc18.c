// 功能：功能未能确认；可见对 mmiocpy、simple_strtoul 的调用。
// 名称：store_pan
// 地址：0xc054bc18
// 组件：Linux
// 反编译器：Ghidra 12.2

uint store_pan(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;

  iVar2 = *(int *)(param_1 + 0x4c);
  iStack_bc = 0;
  mmiocpy(auStack_b8,(void *)(iVar2 + 0x24),0xa0);
  uStack_a8 = simple_strtoul(param_3,&iStack_bc,0);
  iStack_bc = iStack_bc + 1;
  if ((uint)(iStack_bc - param_3) < param_4) {
    uStack_a4 = simple_strtoul(iStack_bc,&iStack_bc,0);
    console_lock();
    uVar1 = fb_pan_display(iVar2,auStack_b8);
    console_unlock();
    if (-1 < (int)uVar1) {
      uVar1 = param_4;
    }
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
