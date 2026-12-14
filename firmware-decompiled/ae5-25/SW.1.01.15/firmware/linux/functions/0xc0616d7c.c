// 功能：通过 msghdr 发送数据：调用 sock->ops->sendmsg，传入 msg 长度和标志；若返回特定错误码则触发内核陷阱检查。
// 名称：sock_sendmsg
// 地址：0xc0616d7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_sendmsg(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(param_1 + 0x18) + 0x38);
  iVar1 = (*pcVar2)(param_1,param_2,*(undefined4 *)(param_2 + 0x10),pcVar2,param_4);
  if (iVar1 == -0x211) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc0616d90);
    (*pcVar2)();
  }
  return;
}
