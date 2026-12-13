// 功能：功能未能确认；可见对 down_write_killable、do_munmap 的调用。
// 名称：sys_munmap
// 地址：0xc047f0d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_munmap(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_18;

  iVar4 = *(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x178);
  iVar3 = iVar4 + 0x38;
  uStack_18 = param_4;
  iVar1 = down_write_killable(iVar3);
  if (iVar1 == 0) {
    uVar2 = do_munmap(iVar4,param_1,param_2);
    up_write(iVar3);
  }
  else {
    uVar2 = 0xfffffffc;
  }
  return uVar2;
}
