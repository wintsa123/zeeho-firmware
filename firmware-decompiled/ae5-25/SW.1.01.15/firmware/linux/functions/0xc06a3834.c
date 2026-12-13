// 功能：功能未能确认；可见函数指针操作。
// 名称：ip6_default_advmss
// 地址：0xc06a3834
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06a3856) */

uint ip6_default_advmss(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 0x14))();
  uVar2 = iVar1 - 0x3c;
  if (0xffeb < uVar2) {
    uVar2 = 0xffff;
  }
  return uVar2;
}
