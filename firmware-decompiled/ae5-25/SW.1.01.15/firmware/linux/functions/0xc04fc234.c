// 功能：系统调用 301，从用户区取消息类型与正文，提交到指定消息队列。
// 名称：sys_msgsnd
// 地址：0xc04fc234
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_msgsnd(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined1 auStack_18 [8];

  iVar1 = __get_user_4(param_2,*(int *)(((uint)auStack_18 & 0xffffe000) + 8) + -1);
  if (iVar1 == 0) {
    uVar2 = do_msgsnd(param_1,extraout_r2,param_2 + 4,param_3);
  }
  else {
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
