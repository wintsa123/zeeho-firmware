// 功能：实现 CalcSlot：处理相关业务逻辑；调用 ECSDK_MARKUP::ElemStack::CalcSlot，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CalcSlot
// 地址：0x189724
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::ElemStack::CalcSlot(char const*, int, bool) */

uint ECSDK_MARKUP::ElemStack::CalcSlot(char *param_1,int param_2,bool param_3)

{
  byte *pbVar1;
  bool bVar2;
  uint uVar3;

  if (param_1 == param_1 + param_2) {
    return 0;
  }
  pbVar1 = (byte *)(param_1 + -1);
  uVar3 = 0;
  do {
    pbVar1 = pbVar1 + 1;
    uVar3 = uVar3 + *pbVar1;
    bVar2 = param_3;
    if (0x19 < *pbVar1 - 0x41) {
      bVar2 = false;
    }
    if (bVar2 != false) {
      uVar3 = uVar3 + 0x20;
    }
  } while ((byte *)(param_1 + param_2 + -1) != pbVar1);
  return uVar3 % 0x17;
}
