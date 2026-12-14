// 功能：KEYCTL_JOIN_SESSION_KEYRING 实现：用 strndup_user 拷贝用户提供的会话 keyring 名称（长度上限 4096），调用 join_session_keyring 获取序列号后 kfree 释放名称。
// 名称：keyctl_join_session_keyring
// 地址：0xc05013f0
// 组件：Linux
// 反编译器：Ghidra 12.2

char * keyctl_join_session_keyring
                 (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;

  if (param_1 == 0) {
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1 = (char *)strndup_user(param_1,0x1000,param_3,param_4,param_4);
    if ((char *)0xfffff000 < pcVar1) {
      return pcVar1;
    }
    if (*pcVar1 == '.') {
      pcVar2 = (char *)0xffffffff;
      goto LAB_c050141c;
    }
  }
  pcVar2 = (char *)join_session_keyring(pcVar1);
LAB_c050141c:
  kfree(pcVar1);
  return pcVar2;
}
