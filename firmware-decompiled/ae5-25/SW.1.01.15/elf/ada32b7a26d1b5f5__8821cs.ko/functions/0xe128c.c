// 功能：功能未能确认；可见对 printk、odm_allocate_memory 的调用。
// 名称：phydm_la_buffer_allocate
// 地址：0xe128c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
phydm_la_buffer_allocate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  printk("[LA mode BufferAllocate]\n");
  if (*(int *)(param_1 + 0x40cc) == 0) {
    odm_allocate_memory(param_1,param_1 + 0x40c8,*(undefined4 *)(param_1 + 0x40d0),0,param_4);
    if (*(int *)(param_1 + 0x40c8) == 0) {
      uVar1 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x40cc) = *(undefined4 *)(param_1 + 0x40d0);
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
