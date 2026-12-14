// 功能：encode_rs_char：Reed-Solomon 校验码计算：清零输出，对信息字节逐位与生成多项式做 GF 乘法查表迭代，输出纠错码字节序列。
// 名称：encode_rs_char
// 地址：0x17bf28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void encode_rs_char(int param_1,int param_2,byte *param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;

  iVar6 = param_1;
  pbVar7 = param_3;
  memset(param_3,0,*(size_t *)(param_1 + 0x14));
  for (iVar3 = 0;
      iVar3 < (int)((*(uint *)(param_1 + 4) - *(int *)(param_1 + 0x14)) - *(int *)(param_1 + 0x24));
      iVar3 = iVar3 + 1) {
    uVar4 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + (uint)(*(byte *)(param_2 + iVar3) ^ *param_3))
    ;
    if (uVar4 != *(uint *)(param_1 + 4)) {
      pbVar1 = param_3;
      for (iVar5 = 1; iVar5 < *(int *)(param_1 + 0x14); iVar5 = iVar5 + 1) {
        iVar2 = *(int *)(param_1 + 0x14) - iVar5;
        iVar2 = FUN_0017bce8(param_1,*(byte *)(*(int *)(param_1 + 0x10) + iVar2) + uVar4,pbVar1,
                             iVar2,iVar6,pbVar1,pbVar7);
        pbVar1 = pbVar1 + 1;
        *pbVar1 = *(byte *)(*(int *)(param_1 + 8) + iVar2) ^ *pbVar1;
      }
    }
    memmove(param_3,param_3 + 1,*(int *)(param_1 + 0x14) - 1);
    if (uVar4 == *(uint *)(param_1 + 4)) {
      param_3[*(int *)(param_1 + 0x14) + -1] = 0;
    }
    else {
      iVar5 = FUN_0017bce8(param_1,**(byte **)(param_1 + 0x10) + uVar4);
      param_3[*(int *)(param_1 + 0x14) + -1] = *(byte *)(*(int *)(param_1 + 8) + iVar5);
    }
  }
  return;
}
