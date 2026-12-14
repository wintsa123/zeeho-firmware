// 功能：KEYCTL_INSTANTIATE 公共实现：取当前 cred 的 request_key_auth 授权并核对目标 key 序列号，解析实例化目标 keyring，从 iov_iter 拷贝负载（kmalloc 或 vmalloc），调用 key_instantiate_and_link 完成实例化与链接，成功后放弃请求授权并 kvfree 释放负载。
// 名称：keyctl_instantiate_key_common
// 地址：0xc05019d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int keyctl_instantiate_key_common(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int aiStack_30 [3];
  undefined4 auStack_24 [2];

  if (param_2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(uint *)(param_2 + 8);
    if (uVar6 == 0) {
      param_2 = 0;
    }
    else if (0xfffff < uVar6) {
      return -0x16;
    }
  }
  iVar4 = *(int *)(*(int *)(*(int *)(((uint)aiStack_30 & 0xffffe000) + 0xc) + 0x308) + 0x60);
  if ((iVar4 == 0) || (piVar5 = *(int **)(iVar4 + 0x54), *(int *)(*piVar5 + 4) != param_1)) {
    return -1;
  }
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = __kmalloc(uVar6,0x24000c0);
    if ((iVar1 == 0) && ((uVar6 < 0x1001 || (iVar1 = vmalloc(uVar6), iVar1 == 0)))) {
      return -0xc;
    }
    uVar2 = copy_from_iter(iVar1,uVar6,param_2);
    if (uVar2 != uVar6) {
      iVar3 = -0xe;
      goto LAB_c0501a64;
    }
  }
  iVar3 = get_instantiation_keyring(param_3,piVar5,auStack_24);
  if (-1 < iVar3) {
    aiStack_30[0] = iVar4;
    iVar3 = key_instantiate_and_link(*piVar5,iVar1,uVar6,auStack_24[0]);
    key_put(auStack_24[0]);
    if (iVar3 == 0) {
      keyctl_change_reqkey_auth(0);
    }
  }
LAB_c0501a64:
  kvfree(iVar1);
  return iVar3;
}
