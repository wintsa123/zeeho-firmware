// 功能：以 mmap 写锁执行 do_mmap，并在 VM_POPULATE 时调用 __mm_populate。
// 名称：vm_mmap_pgoff
// 地址：0xc047410c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
vm_mmap_pgoff(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  int iStack_1c;

  iVar2 = *(int *)(*(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc) + 0x178) + 0x38;
  iStack_2c = down_write_killable(iVar2);
  if (iStack_2c != 0) {
    return 0xfffffffc;
  }
  uStack_28 = param_6;
  piStack_24 = &iStack_1c;
  uStack_30 = param_5;
  uVar1 = do_mmap(param_1,param_2,param_3,param_4);
  up_write(iVar2);
  if (iStack_1c == 0) {
    return uVar1;
  }
  __mm_populate(uVar1,iStack_1c,1);
  return uVar1;
}
