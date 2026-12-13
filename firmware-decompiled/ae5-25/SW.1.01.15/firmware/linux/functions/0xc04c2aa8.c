// 功能：功能未能确认；可见对 proc_mem_open 的调用。
// 名称：pagemap_open
// 地址：0xc04c2aa8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pagemap_open(undefined4 param_1,int param_2)

{
  uint uVar1;

  uVar1 = proc_mem_open(param_1,1);
  if (uVar1 < 0xfffff001) {
    *(uint *)(param_2 + 0x78) = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}
