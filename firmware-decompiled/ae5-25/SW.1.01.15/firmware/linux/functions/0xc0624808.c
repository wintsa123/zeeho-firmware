// 功能：功能未能确认；可见对 __dev_close_many、rtmsg_ifinfo 的调用。
// 名称：dev_close_many
// 地址：0xc0624808
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_close_many(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_24 [8];

  piVar1 = (undefined4 *)*param_1;
  piVar2 = *(int **)*param_1;
  while (param_1 != piVar1) {
    if (-1 < piVar1[0x3d] << 0x1f) {
      iVar4 = *piVar1;
      piVar3 = (int *)piVar1[1];
      *(int **)(iVar4 + 4) = piVar3;
      *piVar3 = iVar4;
      *piVar1 = (int)piVar1;
      piVar1[1] = (int)piVar1;
    }
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  __dev_close_many(param_1);
  piVar1 = (int *)*param_1;
  piVar2 = *(int **)*param_1;
  while (param_1 != piVar1) {
    rtmsg_ifinfo(0x10,piVar1 + -0x13,0x41,0x24000c0);
    call_netdevice_notifiers_info(2,piVar1 + -0x13,auStack_24);
    if (param_2 != 0) {
      iVar4 = *piVar1;
      piVar3 = (int *)piVar1[1];
      *(int **)(iVar4 + 4) = piVar3;
      *piVar3 = iVar4;
      *piVar1 = (int)piVar1;
      piVar1[1] = (int)piVar1;
    }
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  return 0;
}
