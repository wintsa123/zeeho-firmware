// 功能：把密钥链接进 keyring：依次 __key_link_begin 预留位置、keyring_detect_cycle 检环、__key_link 提交、__key_link_end 收尾，返回错误码。
// 名称：key_link
// 地址：0xc0500e14
// 组件：Linux
// 反编译器：Ghidra 12.2

int key_link(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_1c [2];

  iVar1 = __key_link_begin(param_1,param_2 + 0x48,auStack_1c);
  iVar2 = iVar1;
  if (iVar1 == 0) {
    if (((*(code **)(param_1 + 100) == (code *)0x0) ||
        (iVar2 = (**(code **)(param_1 + 100))
                           (param_1,*(undefined4 *)(param_2 + 0x48),param_2 + 0x54), iVar2 == 0)) &&
       ((*(undefined **)(param_2 + 0x48) != &DAT_c081a888 ||
        (iVar2 = keyring_detect_cycle(param_1,param_2), iVar2 == 0)))) {
      __key_link(param_2,auStack_1c);
      iVar2 = iVar1;
    }
    __key_link_end(param_1,param_2 + 0x48,auStack_1c[0]);
  }
  return iVar2;
}
