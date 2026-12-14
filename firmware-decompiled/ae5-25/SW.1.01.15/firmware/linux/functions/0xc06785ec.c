// 功能：实现 SIOCGIFCONF 接口地址枚举：遍历接口 IPv4 地址列表，把名称、family、地址等填入 32 字节 socket 地址结构并逐个复制到用户态，返回已写字节数或 -EFAULT。
// 名称：inet_gifconf
// 地址：0xc06785ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_gifconf(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char acStack_38 [16];
  undefined2 uStack_28;
  undefined4 uStack_24;

  if (*(int *)(param_1 + 0x1bc) == 0) {
    return 0;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x1bc) + 0xc);
  if (iVar3 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    if (param_3 < 0x20) {
      return 0;
    }
    uVar4 = param_2;
    while( true ) {
      __memzero(acStack_38,0x20);
      strcpy(acStack_38,(char *)(iVar3 + 0x30));
      uStack_24 = *(undefined4 *)(iVar3 + 0x18);
      uVar2 = *(uint *)(((uint)acStack_38 & 0xffffe000) + 8);
      uStack_28 = 2;
      if (uVar4 < 0xffffffe0 && uVar4 + 0x20 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        return -0xe;
      }
      uVar2 = uVar4 + 0x20;
      iVar1 = arm_copy_to_user(uVar4,acStack_38);
      if (iVar1 != 0) {
        return -0xe;
      }
      iVar3 = *(int *)(iVar3 + 8);
      iVar1 = uVar2 - param_2;
      if (iVar3 == 0) {
        return iVar1;
      }
      if (uVar2 == 0) break;
      uVar4 = uVar2;
      if ((int)((param_3 + param_2) - uVar2) < 0x20) {
        return iVar1;
      }
    }
  }
  do {
    if (*(int *)(iVar3 + 8) == 0) {
      return iVar1 + 0x20;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 8) + 8);
    iVar1 = iVar1 + 0x40;
  } while (iVar3 != 0);
  return iVar1;
}
