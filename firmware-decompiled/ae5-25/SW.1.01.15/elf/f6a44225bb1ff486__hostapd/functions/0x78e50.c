// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：FUN_00078e50
// 地址：0x78e50
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00078e50(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  size_t __size;
  int iVar3;

  __size = param_4 * 6 + 1;
  iVar3 = param_4;
  pvVar1 = malloc(__size);
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0007873c(pvVar1,__size,param_3,param_4,iVar3);
    FUN_00078e40(param_1,param_2,pvVar1);
    FUN_00033632(pvVar1,__size);
    uVar2 = 0;
  }
  return uVar2;
}
