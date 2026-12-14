// 功能：实现数据报 connect：校验地址长度，AF_UNSPEC 时调用协议 disconnect，否则在未绑定端口时自动绑定，再调用协议 connect 设置对端。
// 名称：inet_dgram_connect
// 地址：0xc067a128
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_dgram_connect(int param_1,short *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x14);
  if (param_3 < 2) {
    return 0xffffffea;
  }
  if (*param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0xc067a170. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(iVar3 + 0x20) + 8))(iVar3,param_4);
    return uVar1;
  }
  if ((*(short *)(iVar3 + 0xe) == 0) && (iVar2 = inet_autobind(iVar3), iVar2 != 0)) {
    return 0xfffffff5;
  }
                    /* WARNING: Could not recover jumptable at 0xc067a14a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)(iVar3 + 0x20) + 4))(iVar3,param_2,param_3);
  return uVar1;
}
