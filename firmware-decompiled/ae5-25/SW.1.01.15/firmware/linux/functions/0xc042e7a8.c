// 功能：查找 task_by_vpid。
// 名称：find_task_by_vpid
// 地址：0xc042e7a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_task_by_vpid(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_8;

  iVar2 = *(int *)(*(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc) + 0x224);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(iVar2 + *(int *)(iVar2 + 4) * 0x10 + 0x20);
  }
  uStack_8 = param_4;
  iVar1 = find_pid_ns(param_1,uVar3);
  iVar2 = 0;
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 8), iVar2 != 0)) {
    iVar2 = iVar2 + -0x21c;
  }
  return iVar2;
}
