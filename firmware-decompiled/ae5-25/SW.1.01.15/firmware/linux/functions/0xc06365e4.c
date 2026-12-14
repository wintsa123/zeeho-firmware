// 功能：替换 16 字节字段时更新协议校验和：用 csum_partial 计算新旧 16 字节块的校验和差，按 carry 折叠后加到 skb->csum（伪首部场景）。
// 名称：inet_proto_csum_replace16
// 地址：0xc06365e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_proto_csum_replace16
               (ushort *param_1,int param_2,uint *param_3,undefined4 *param_4,char param_5)

{
  uint uVar1;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_30 = ~*param_3;
  uStack_2c = ~param_3[1];
  uStack_28 = ~param_3[2];
  uStack_20 = *param_4;
  uStack_24 = ~param_3[3];
  uStack_1c = param_4[1];
  uStack_18 = param_4[2];
  uStack_14 = param_4[3];
  if ((*(byte *)(param_2 + 0x65) & 3) != 3) {
    uVar1 = csum_partial(&uStack_30,0x20,~(uint)*param_1);
    *param_1 = ~(ushort)(uVar1 + (uVar1 >> 0x10 | uVar1 << 0x10) >> 0x10);
    return;
  }
  if (param_5 == '\0') {
    return;
  }
  uVar1 = csum_partial(&uStack_30,0x20,*param_1);
  *param_1 = (ushort)(uVar1 + (uVar1 >> 0x10 | uVar1 << 0x10) >> 0x10);
  return;
}
