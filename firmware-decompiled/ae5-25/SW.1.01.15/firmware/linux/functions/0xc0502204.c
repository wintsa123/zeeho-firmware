// 功能：为凭据安装会话 keyring：传入 keyring 为空时用 keyring_alloc 创建匿名会话 keyring 并取其引用，否则取现有引用，然后替换 cred->session_keyring 并 key_put 旧值。
// 名称：install_session_keyring_to_cred
// 地址：0xc0502204
// 组件：Linux
// 反编译器：Ghidra 12.2

int * install_session_keyring_to_cred(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;

  if (param_2 == (int *)0x0) {
    param_2 = (int *)keyring_alloc(&DAT_c075e01c,*(undefined4 *)(param_1 + 4),
                                   *(undefined4 *)(param_1 + 8),param_1,0x3f030000,
                                   *(int *)(param_1 + 0x54) == 0,0,0);
    if ((int *)0xfffff000 < param_2) {
      return param_2;
    }
  }
  else {
    HintPreloadData(param_2);
    do {
      ExclusiveAccess(param_2);
      bVar1 = (bool)hasExclusiveAccess(param_2);
    } while (!bVar1);
    *param_2 = *param_2 + 1;
  }
  iVar2 = *(int *)(param_1 + 0x54);
  *(int **)(param_1 + 0x54) = param_2;
  if (iVar2 != 0) {
    key_put();
  }
  return (int *)0x0;
}
