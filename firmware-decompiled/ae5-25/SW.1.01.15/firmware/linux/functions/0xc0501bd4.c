// 功能：KEYCTL_SET_REQKEY_KEYRING 实现：prepare_creds 复制凭据，按请求类型为 cred 安装线程/进程 keyring 或设置 jit_keyring 默认请求类型，失败 abort_creds，成功 commit_creds 提交。
// 名称：keyctl_set_reqkey_keyring
// 地址：0xc0501bd4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyctl_set_reqkey_keyring(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_90 [128];

  uVar2 = (uint)*(byte *)(*(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x308)
                         + 0x50);
  if (param_1 == -1) {
    return uVar2;
  }
  iVar1 = prepare_creds();
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  switch(param_1) {
  case 0:
  case 3:
  case 4:
  case 5:
  case 7:
    goto switchD_c0501bfc_caseD_0;
  case 1:
    uVar3 = install_thread_keyring_to_cred();
    break;
  case 2:
    uVar3 = install_process_keyring_to_cred();
    break;
  default:
    uVar3 = 0xffffffea;
    goto LAB_c0501c0c;
  }
  if ((int)uVar3 < 0) {
LAB_c0501c0c:
    abort_creds(iVar1);
    return uVar3;
  }
switchD_c0501bfc_caseD_0:
  *(char *)(iVar1 + 0x50) = (char)param_1;
  commit_creds(iVar1);
  return uVar2;
}
