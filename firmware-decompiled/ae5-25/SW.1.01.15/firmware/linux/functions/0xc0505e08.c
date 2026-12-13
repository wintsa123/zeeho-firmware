// 功能：功能未能确认；可见对 __kmalloc、crypto_inst_setname 的调用。
// 名称：crypto_alloc_instance2
// 地址：0xc0505e08
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_alloc_instance2(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __kmalloc(param_3 + 0x158,0x24080c0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar2 = crypto_inst_setname(iVar1 + param_3,param_1,param_2);
    if (iVar2 != 0) {
      kfree(iVar1);
      return iVar2;
    }
  }
  return iVar1;
}
