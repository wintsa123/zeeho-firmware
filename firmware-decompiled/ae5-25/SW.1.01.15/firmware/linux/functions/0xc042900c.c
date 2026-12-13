// 功能：功能未能确认；可见对 pid_vnr、find_task_by_vpid 的调用。
// 名称：sys_getpgid
// 地址：0xc042900c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_getpgid(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_8;

  uStack_8 = param_4;
  if (param_1 == 0) {
    iVar1 = *(int *)(*(int *)(*(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc) + 0x208) + 0x230);
LAB_c0429024:
    uVar2 = pid_vnr(iVar1);
    return uVar2;
  }
  iVar1 = find_task_by_vpid();
  if (iVar1 != 0) {
    iVar1 = *(int *)(*(int *)(iVar1 + 0x208) + 0x230);
    if (iVar1 != 0) goto LAB_c0429024;
  }
  return 0xfffffffd;
}
