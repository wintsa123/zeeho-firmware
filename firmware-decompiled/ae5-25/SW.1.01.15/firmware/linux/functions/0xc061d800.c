// 功能：把 skb 指定范围的数据 splice 到 pipe：遍历分段并在锁保护下调用 splice_to_pipe 提交 pipe buffer。
// 名称：skb_splice_bits
// 地址：0xc061d800
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_splice_bits(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined1 param_5,undefined4 param_6)

{
  undefined1 uStack00000000;
  undefined4 auStack_14c [2];
  undefined1 *puStack_144;
  undefined1 *puStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined *puStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [68];
  undefined1 auStack_e4 [208];

  uStack_134 = param_6;
  puStack_130 = &DAT_c06d3394;
  iStack_13c = 0;
  puStack_144 = auStack_128;
  puStack_140 = auStack_e4;
  uStack_138 = 0x11;
  uStack_12c = 0xc061b64d;
  auStack_14c[0] = param_3;
  __skb_splice_bits(param_1,param_4,auStack_14c,&param_5,&puStack_144,param_2);
  if (iStack_13c == 0) {
    return;
  }
  splice_to_pipe(param_4,&puStack_144);
  return;
}
