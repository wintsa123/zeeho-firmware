// 功能：ip_append_data 的主体：建立 cork 后调用 __ip_append_data 把用户数据追加到发送队列，返回追加长度或错误码。
// 名称：ip_append_data.part.0
// 地址：0xc0656394
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_append_data_part_0
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  int iVar1;
  uint uVar2;
  int in_r12;
  int extraout_r12;
  bool bVar3;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (param_1 + 0xd4 == *(int *)(param_1 + 0xd4)) {
    iVar1 = ip_setup_cork(param_1,param_1 + 0x1f8,param_7,param_8);
    in_r12 = extraout_r12;
    if (iVar1 != 0) {
      return;
    }
  }
  else {
    param_6 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0xe8);
  bVar3 = (uVar2 & 0x402000) != 0x400000;
  if (bVar3) {
    in_r12 = param_1 + 0x18c;
  }
  else {
    uVar2 = *(uint *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
  }
  uStack_2c = param_5;
  if (!bVar3) {
    in_r12 = uVar2 + 0x440;
  }
  uStack_24 = param_9;
  iStack_38 = in_r12;
  uStack_34 = param_3;
  uStack_30 = param_4;
  uStack_28 = param_6;
  __ip_append_data(param_1,param_2,param_1 + 0xd4,param_1 + 0x1f8);
  return;
}
