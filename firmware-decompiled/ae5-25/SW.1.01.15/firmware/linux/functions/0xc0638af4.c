// 功能：功能未能确认；检查条件 param_3 < 4。
// 名称：bpf_skb_change_type
// 地址：0xc0638af4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 bpf_skb_change_type(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = param_3;
  if (param_3 < 4) {
    uVar1 = *(byte *)(param_1 + 100) & 7;
  }
  if (uVar1 < 4) {
    *(byte *)(param_1 + 100) = *(byte *)(param_1 + 100) & 0xf8 | (byte)param_3 & 7;
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    uVar2 = 0xffffffea;
    uVar3 = 0xffffffff;
  }
  return CONCAT44(uVar3,uVar2);
}
