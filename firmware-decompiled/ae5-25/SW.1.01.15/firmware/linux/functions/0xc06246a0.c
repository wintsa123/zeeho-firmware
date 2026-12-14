// 功能：设置设备 MTU：新值与当前值相同直接返回，负值返回 -EINVAL；对运行设备先发预变更通知并校验可否继续，未提供 ndo_change_mtu 时直接更新 mtu 字段，否则调用驱动回调；随后广播 MTU 变化通知，被拒绝时调用回调回滚旧值并返回错误。
// 名称：dev_set_mtu
// 地址：0xc06246a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_set_mtu(int param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_20;
  int iStack_1c;

  if (*(int *)(param_1 + 0x150) == param_2) {
    return 0;
  }
  if (param_2 < 0) {
    iVar3 = -0x16;
  }
  else if (*(int *)(param_1 + 0x30) << 0x1e < 0) {
    uVar1 = call_netdevice_notifiers_info(0x17,param_1,&iStack_20);
    if ((int)(uVar1 & 0xffff7fff) < 2) {
      uVar4 = *(undefined4 *)(param_1 + 0x150);
      pcVar2 = *(code **)(*(int *)(param_1 + 0x130) + 0x34);
      if (pcVar2 == (code *)0x0) {
        *(int *)(param_1 + 0x150) = param_2;
      }
      else {
        iVar3 = (*pcVar2)(param_1,param_2);
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      iStack_20 = param_1;
      iStack_1c = uVar4;
      uVar1 = call_netdevice_notifiers_info(7,param_1,&iStack_20);
      if ((int)(uVar1 & 0xffff7fff) < 2) {
        return 0;
      }
      pcVar2 = *(code **)(*(int *)(param_1 + 0x130) + 0x34);
      if (pcVar2 == (code *)0x0) {
        *(undefined4 *)(param_1 + 0x150) = uVar4;
      }
      else {
        (*pcVar2)(param_1,uVar4);
      }
      iStack_20 = param_1;
      iStack_1c = param_2;
      call_netdevice_notifiers_info(7,param_1,&iStack_20);
      return 1 - (uVar1 & 0xffff7fff);
    }
    iVar3 = 1 - (uVar1 & 0xffff7fff);
  }
  else {
    iVar3 = -0x13;
  }
  return iVar3;
}
