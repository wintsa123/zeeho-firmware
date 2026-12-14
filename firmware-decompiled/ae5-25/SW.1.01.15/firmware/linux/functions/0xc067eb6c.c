// 功能：广播FIB路由事件：分配skb调用fib_dump_info填充，设置端口id后rtnl_notify通知监听者，失败则释放并按需设置错误。
// 名称：rtmsg_fib
// 地址：0xc067eb6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtmsg_fib(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
              undefined4 param_5,int *param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if (*param_6 != 0) {
    uVar3 = *(undefined4 *)(*param_6 + 8);
  }
  iVar1 = *(int *)(*(int *)(param_3 + 8) + 0x34);
  if (iVar1 == 0) {
    iVar1 = 0xd4;
  }
  else {
    if (*(int *)(*(int *)(param_3 + 8) + 0x78) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 8;
    }
    iVar1 = iVar1 * 0x1c + iVar2 + 0xd8;
  }
  iVar1 = __alloc_skb(iVar1,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    iVar2 = -0x69;
  }
  else {
    iVar2 = fib_dump_info(iVar1,param_6[2],uVar3,param_1,param_5,*(undefined1 *)(param_3 + 0xd),
                          param_2,param_4,*(undefined1 *)(param_3 + 0xc),
                          *(undefined4 *)(param_3 + 8),param_7);
    if (-1 < iVar2) {
      rtnl_notify(iVar1,param_6[1],param_6[2],7);
      return;
    }
    if (iVar2 == -0x5a) {
      warn_slowpath_null("net/ipv4/fib_semantics.c",0x1a3);
    }
    kfree_skb(iVar1);
  }
  rtnl_set_sk_err(param_6[1],7,iVar2);
  return;
}
