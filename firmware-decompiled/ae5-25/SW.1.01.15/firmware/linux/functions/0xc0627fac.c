// 功能：注销 netdevice_queue。
// 名称：unregister_netdevice_queue
// 地址：0xc0627fac
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_netdevice_queue(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piStack_18;
  int *piStack_14;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x1ed1);
    dump_stack();
  }
  if (param_2 == 0) {
    *(int ***)(param_1 + 0x44) = &piStack_18;
    *(int ***)(param_1 + 0x48) = &piStack_18;
    piStack_18 = (int *)(param_1 + 0x44);
    piStack_14 = piStack_18;
    rollback_registered_many(&piStack_18);
    piStack_18[1] = (int)piStack_14;
    *piStack_14 = (int)piStack_18;
    piVar2 = DAT_c082eef0;
    *(undefined4 **)(param_1 + 0x2a0) = &DAT_c082eeec;
    iVar1 = param_1 + 0x2a0;
    *(int **)(param_1 + 0x2a4) = DAT_c082eef0;
    DAT_c082eef0 = (int *)iVar1;
    *piVar2 = param_1 + 0x2a0;
    DAT_c082e380 = DAT_c082e380 + 1;
    return;
  }
  piVar2 = *(int **)(param_1 + 0x48);
  iVar1 = *(int *)(param_1 + 0x44);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  piVar2 = *(int **)(param_2 + 4);
  *(int *)(param_2 + 4) = param_1 + 0x44;
  *(int *)(param_1 + 0x44) = param_2;
  *(int **)(param_1 + 0x48) = piVar2;
  *piVar2 = param_1 + 0x44;
  return;
}
