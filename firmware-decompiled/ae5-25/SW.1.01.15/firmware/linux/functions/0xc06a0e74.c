// 功能：在设备的 inet6_dev 地址链表中查找链路本地地址，跳过 tentative 地址后返回匹配项及其状态。
// 名称：__ipv6_get_lladdr
// 地址：0xc06a0e74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ipv6_get_lladdr(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 8);
  while( true ) {
    if (param_1 + 4 == iVar4) {
      return 0xffffff9d;
    }
    if (0x20 < *(ushort *)(iVar4 + -0x4a)) break;
    if ((*(ushort *)(iVar4 + -0x4a) == 0x20) && ((param_3 & *(uint *)(iVar4 + -0x50)) == 0)) {
      uVar1 = *(undefined4 *)(iVar4 + -0x70);
      uVar2 = *(undefined4 *)(iVar4 + -0x6c);
      uVar3 = *(undefined4 *)(iVar4 + -0x68);
      *param_2 = *(undefined4 *)(iVar4 + -0x74);
      param_2[1] = uVar1;
      param_2[2] = uVar2;
      param_2[3] = uVar3;
      return 0;
    }
    iVar4 = *(int *)(iVar4 + 4);
  }
  return 0xffffff9d;
}
