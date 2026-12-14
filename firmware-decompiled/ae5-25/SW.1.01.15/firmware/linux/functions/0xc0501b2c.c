// 功能：KEYCTL_REJECT 实现：解析请求授权的目标 keyring，调用 key_reject_and_link 以给定错误码把请求 key 标记为拒绝并链接，随后放弃请求授权。
// 名称：keyctl_reject_key
// 地址：0xc0501b2c
// 组件：Linux
// 反编译器：Ghidra 12.2

int keyctl_reject_key(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int aiStack_28 [3];
  undefined4 uStack_1c;

  if ((param_3 - 1U < 0xffe && 2 < param_3 - 0x200U) && (param_3 != 0x204)) {
    iVar2 = *(int *)(*(int *)(*(int *)(((uint)aiStack_28 & 0xffffe000) + 0xc) + 0x308) + 0x60);
    if ((iVar2 == 0) || (piVar3 = *(int **)(iVar2 + 0x54), *(int *)(*piVar3 + 4) != param_1)) {
      iVar1 = -1;
    }
    else {
      iVar1 = get_instantiation_keyring(param_4,piVar3,&uStack_1c);
      if (-1 < iVar1) {
        aiStack_28[0] = iVar2;
        iVar1 = key_reject_and_link(*piVar3,param_2,param_3,uStack_1c);
        key_put(uStack_1c);
        if (iVar1 == 0) {
          keyctl_change_reqkey_auth(0);
          return 0;
        }
      }
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
