// 功能：把消息内容填充到用户态接收缓冲：用 __put_user 写 mtype，再调用 store_msg 拷贝消息正文。
// 名称：do_msg_fill
// 地址：0xc04fbba4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_msg_fill(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r3;
  undefined4 uStack_10;

  uStack_10 = param_4;
  iVar1 = __put_user_4(param_1,*(int *)(((uint)&uStack_10 & 0xffffe000) + 8) + -1,
                       *(undefined4 *)(param_2 + 8));
  if (iVar1 == 0) {
    if (*(uint *)(extraout_r3 + 0xc) <= param_3) {
      param_3 = *(uint *)(extraout_r3 + 0xc);
    }
    iVar1 = store_msg(param_1 + 4,extraout_r3,param_3);
    if (iVar1 == 0) {
      return param_3;
    }
  }
  return 0xfffffff2;
}
