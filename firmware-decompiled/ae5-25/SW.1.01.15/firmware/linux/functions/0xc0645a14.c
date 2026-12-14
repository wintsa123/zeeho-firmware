// 功能：向订阅指定组播组的 netlink socket 投递错误：遍历协议表 socket 链表，跳过发送者与排除 pid，命中组位且错误类型匹配时设置 sk_err 并调用 data_ready 回调；EAGAIN 时统计处于睡眠的接收者。
// 名称：netlink_set_err
// 地址：0xc0645a14
// 组件：Linux
// 反编译器：Ghidra 12.2

int netlink_set_err(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  iVar1 = *(int *)((uint)*(byte *)(param_1 + 0xe1) * 0x8c + DAT_c0801960 + 100);
  if ((iVar1 == 0) || (iVar1 = iVar1 + -0x18, iVar1 == 0)) {
    return 0;
  }
  uVar2 = param_3 - 1;
  uVar4 = param_3 + 0x1e;
  if (-1 < (int)uVar2) {
    uVar4 = uVar2;
  }
  iVar3 = 0;
  do {
    if ((((param_1 != iVar1) && (param_2 != *(int *)(iVar1 + 0x1c8))) &&
        (uVar2 < *(uint *)(iVar1 + 0x1dc))) &&
       ((1 << (uVar2 & 0x1f) & *(uint *)(*(int *)(iVar1 + 0x1e0) + ((int)uVar4 >> 5) * 4)) != 0)) {
      if ((param_4 == -0x69) && (*(int *)(iVar1 + 0x1d4) << 0x1c < 0)) {
        iVar3 = iVar3 + 1;
      }
      else {
        *(int *)(iVar1 + 300) = -param_4;
        (**(code **)(iVar1 + 0x1b0))(iVar1);
      }
    }
  } while ((*(int *)(iVar1 + 0x18) != 0) && (iVar1 = *(int *)(iVar1 + 0x18) + -0x18, iVar1 != 0));
  return iVar3;
}
