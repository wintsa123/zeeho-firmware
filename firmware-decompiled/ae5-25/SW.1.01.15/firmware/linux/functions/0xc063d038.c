// 功能：在 skb 头部压入 14 字节以太网头：写入协议类型（802.3/802.2 长度用 len 参数）、目的地址与源地址（源地址缺省取 dev_addr），若既无目的地址又不支持广播/环回则返回 -EFAULT。
// 名称：eth_header
// 地址：0xc063d038
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
eth_header(undefined4 param_1,int param_2,uint param_3,undefined4 *param_4,undefined4 *param_5,
          uint param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)skb_push(param_1,0xe);
  if (param_3 == 1 || param_3 == 4) {
    *(ushort *)(puVar1 + 3) = (ushort)((param_6 & 0xff) << 8) | (ushort)(param_6 >> 8) & 0xff;
  }
  else {
    *(ushort *)(puVar1 + 3) = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
  }
  if (param_5 == (undefined4 *)0x0) {
    puVar3 = *(undefined4 **)(param_2 + 0x1d8);
    *(undefined4 *)((int)puVar1 + 6) = *puVar3;
    *(undefined2 *)((int)puVar1 + 10) = *(undefined2 *)(puVar3 + 1);
  }
  else {
    *(undefined4 *)((int)puVar1 + 6) = *param_5;
    *(undefined2 *)((int)puVar1 + 10) = *(undefined2 *)(param_5 + 1);
  }
  if (param_4 != (undefined4 *)0x0) {
    *puVar1 = *param_4;
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_4 + 1);
    return 0xe;
  }
  if ((*(uint *)(param_2 + 0x140) & 0x88) == 0) {
    uVar2 = 0xfffffff2;
  }
  else {
    __memzero(puVar1,6);
    uVar2 = 0xe;
  }
  return uVar2;
}
