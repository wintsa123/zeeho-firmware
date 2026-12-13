// 功能：功能未能确认；可见对 lock_sock_nested、fasync_helper 的调用。
// 名称：sock_fasync
// 地址：0xc061648c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_fasync(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 0x78);
  iVar3 = *(int *)(iVar4 + 0x14);
  if (iVar3 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    lock_sock_nested(iVar3,0);
    iVar4 = *(int *)(iVar4 + 0xc);
    fasync_helper(param_1,param_2,param_3,iVar4 + 8);
    if (*(int *)(iVar4 + 8) == 0) {
      uVar2 = *(uint *)(iVar3 + 0x50) & 0xfffdffff;
    }
    else {
      uVar2 = *(uint *)(iVar3 + 0x50) | 0x20000;
    }
    *(uint *)(iVar3 + 0x50) = uVar2;
    release_sock(iVar3);
    uVar1 = 0;
  }
  return uVar1;
}
