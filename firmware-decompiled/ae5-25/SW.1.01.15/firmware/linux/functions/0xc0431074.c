// 功能：功能未能确认；可见对 prepare_creds、key_put 的调用。
// 名称：prepare_exec_creds
// 地址：0xc0431074
// 组件：Linux
// 反编译器：Ghidra 12.2

int prepare_exec_creds(void)

{
  int iVar1;

  iVar1 = prepare_creds();
  if (iVar1 != 0) {
    key_put(*(undefined4 *)(iVar1 + 0x5c));
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    key_put(*(undefined4 *)(iVar1 + 0x58));
    *(undefined4 *)(iVar1 + 0x58) = 0;
  }
  return iVar1;
}
