// 功能：系统调用 sendmsg：按 fd 查 socket，调用 ___sys_sendmsg 完成发送，按需要 fput 文件并返回结果。
// 名称：__sys_sendmsg
// 地址：0xc0617b4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __sys_sendmsg(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [48];

  iVar1 = sockfd_lookup_light(param_1,&uStack_44,&iStack_48);
  if (iVar1 != 0) {
    uStack_44 = ___sys_sendmsg(iVar1,param_2,auStack_40,param_3,0,0);
    if (iStack_48 == 0) {
      return uStack_44;
    }
    fput(*(undefined4 *)(iVar1 + 0x10));
  }
  return uStack_44;
}
