// 功能：功能未能确认；可见对 mmiocpy、simple_strtoul 的调用。
// 名称：store_bpp
// 地址：0xc054bbe0
// 组件：Linux
// 反编译器：Ghidra 12.2

int store_bpp(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_b0 [24];
  undefined4 uStack_98;

  iVar1 = *(int *)(param_1 + 0x4c);
  mmiocpy(auStack_b0,(void *)(iVar1 + 0x24),0xa0);
  uStack_98 = simple_strtoul(param_3,0);
  iVar1 = activate(iVar1,auStack_b0);
  if (iVar1 == 0) {
    iVar1 = param_4;
  }
  return iVar1;
}
