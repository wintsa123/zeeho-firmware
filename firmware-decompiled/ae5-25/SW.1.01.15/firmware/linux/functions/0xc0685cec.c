// 功能：ESP输入第二阶段：校验ICV结果，验证并剥离填充/ESP尾与认证数据，更新xfrm状态统计并返回错误码。
// 名称：esp_input_done2
// 地址：0xc0685cec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint esp_input_done2(int param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte bStack_32;
  byte bStack_31;
  int aiStack_30 [5];

  iVar3 = *(int *)(param_1 + 0x54);
  iVar8 = *(int *)(*(int *)(param_1 + 0x50) + (*(int *)(*(int *)(param_1 + 0x50) + 4) + 1) * 4);
  iVar10 = **(int **)(iVar8 + 500);
  iVar7 = *(int *)((*(int **)(iVar8 + 500))[0x18] + -0x24) + 8;
  kfree(*(undefined4 *)(param_1 + 0x3c));
  if (param_2 != 0) {
    return param_2;
  }
  iVar2 = skb_copy_bits(param_1,(*(int *)(param_1 + 0x54) + -2) - iVar10,&bStack_32,2);
  if (iVar2 == 0) {
    if (iVar3 - iVar7 <= (int)(bStack_32 + 2 + iVar10)) {
      return 0xffffffea;
    }
    iVar3 = *(int *)(param_1 + 0xa4);
    uVar4 = (uint)*(ushort *)(param_1 + 0x98);
    uVar9 = *(byte *)(iVar3 + uVar4) & 0xf;
    if (*(int *)(iVar8 + 0x10c) != 0) {
      iVar11 = *(int *)(iVar3 + uVar4 + 0xc);
      iVar2 = uVar4 + uVar9 * 4;
      if ((iVar11 != *(int *)(iVar8 + 0x9c)) ||
         (*(short *)(iVar3 + iVar2) != *(short *)(*(int *)(iVar8 + 0x10c) + 2))) {
        aiStack_30[0] = iVar11;
        km_new_mapping(iVar8,aiStack_30,*(undefined2 *)(iVar3 + iVar2));
      }
      if (*(char *)(iVar8 + 0x94) == '\0') {
        *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc | 1;
      }
    }
    uVar5 = *(uint *)(param_1 + 0x54);
    uVar4 = ((uVar5 - bStack_32) + -2) - iVar10;
    if (uVar4 < uVar5) {
      if (*(int *)(param_1 + 0x58) == 0) {
        iVar3 = *(int *)(param_1 + 0xa8);
        *(uint *)(param_1 + 0x54) = uVar4 - iVar7;
        *(uint *)(param_1 + 0x9c) = uVar4 + iVar3;
        goto LAB_c0685dd0;
      }
      ___pskb_trim(param_1);
      uVar5 = *(uint *)(param_1 + 0x54);
    }
    *(uint *)(param_1 + 0x54) = uVar5 - iVar7;
    if (*(uint *)(param_1 + 0x58) <= uVar5 - iVar7) {
      iVar3 = *(int *)(param_1 + 0xa8);
LAB_c0685dd0:
      *(int *)(param_1 + 0xa8) = iVar7 + iVar3;
      sVar6 = (short)(iVar7 + iVar3) - (short)*(undefined4 *)(param_1 + 0xa4);
      if (*(char *)(iVar8 + 0x94) != '\x01') {
        sVar6 = sVar6 + (short)uVar9 * -4;
      }
      *(short *)(param_1 + 0x96) = sVar6;
      if (bStack_31 == 0x3b) {
        return 0xffffffea;
      }
      return (uint)bStack_31;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0685dfe);
  (*pcVar1)();
}
