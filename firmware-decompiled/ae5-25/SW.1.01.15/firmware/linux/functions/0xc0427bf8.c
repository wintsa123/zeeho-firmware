// 功能：设置 one_prio。
// 名称：set_one_prio
// 地址：0xc0427bf8
// 组件：Linux
// 反编译器：Ghidra 12.2

int set_one_prio(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_90 [128];

  iVar1 = *(int *)(param_1 + 0x304);
  iVar2 = *(int *)(*(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x308) + 0x14
                  );
  if (((*(int *)(iVar1 + 4) == iVar2) || (iVar2 == *(int *)(iVar1 + 0x14))) ||
     (iVar1 = ns_capable(*(undefined4 *)(iVar1 + 0x68),0x17), iVar1 != 0)) {
    if ((param_2 < *(int *)(param_1 + 0x1c) + -0x78) &&
       (iVar1 = can_nice(param_1,param_2), iVar1 == 0)) {
      return -0xd;
    }
    iVar1 = cap_task_setnice(param_1,param_2);
    if (iVar1 == 0) {
      if (param_3 == -3) {
        param_3 = 0;
      }
      set_user_nice(param_1,param_2);
      return param_3;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
