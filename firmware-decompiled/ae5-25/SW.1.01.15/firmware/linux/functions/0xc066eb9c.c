// 功能：解析 netlink 地址属性：按属性类型拷贝 IPv4/IPv6 地址，组装 tcp_metrics 键结构。
// 名称：__parse_nl_addr
// 地址：0xc066eb9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 *
__parse_nl_addr(int param_1,uint *param_2,uint *param_3,undefined1 *param_4,int param_5,int param_6)

{
  undefined1 *puVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + param_5 * 4);
  if (iVar4 == 0) {
    psVar2 = *(short **)(*(int *)(param_1 + 0x14) + param_6 * 4);
    if (psVar2 == (short *)0x0) {
      if (param_4 == (undefined1 *)0x0) {
        param_4 = (undefined1 *)0xffffff9f;
      }
      return param_4;
    }
    if (*psVar2 == 0x14) {
      nla_memcpy(&uStack_38,psVar2,0x10);
      *(undefined2 *)(param_2 + 4) = 10;
      *param_2 = uStack_38;
      param_2[1] = uStack_34;
      param_2[2] = uStack_30;
      param_2[3] = uStack_2c;
      if (param_3 == (uint *)0x0) {
        return (undefined1 *)0x0;
      }
      *param_3 = uStack_30 ^ uStack_38 ^ uStack_34 ^ uStack_2c;
      puVar1 = (undefined1 *)0x0;
    }
    else {
      puVar1 = &DAT_ffffffea;
    }
  }
  else {
    uVar3 = *(uint *)(iVar4 + 4);
    puVar1 = (undefined1 *)0x0;
    param_2[1] = 0;
    *(undefined2 *)(param_2 + 4) = 2;
    *param_2 = uVar3;
    if (param_3 == (uint *)0x0) {
      return (undefined1 *)0x0;
    }
    *param_3 = uVar3;
  }
  return puVar1;
}
