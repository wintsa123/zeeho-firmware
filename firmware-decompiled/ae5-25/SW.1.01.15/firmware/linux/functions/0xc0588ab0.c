// 功能：导出缓存 allocation_policy：根据 flags 位输出 ReadWriteAllocate、ReadAllocate 或 WriteAllocate 字符串。
// 名称：allocation_policy_show
// 地址：0xc0588ab0
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

undefined4 allocation_policy_show(int param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  uint uVar9;

  uVar8 = s_ReadAllocate_c0769580._12_2_;
  uVar7 = s_ReadAllocate_c0769580._8_4_;
  uVar6 = s_ReadAllocate_c0769580._4_4_;
  cVar5 = s_ReadWriteAllocate_c076956c[0x12];
  uVar4 = s_ReadWriteAllocate_c076956c._16_2_;
  uVar3 = s_ReadWriteAllocate_c076956c._12_4_;
  uVar2 = s_ReadWriteAllocate_c076956c._8_4_;
  uVar1 = s_ReadWriteAllocate_c076956c._4_4_;
  uVar9 = *(uint *)(*(int *)(param_1 + 0x4c) + 0x20);
  if ((uVar9 & 0xc) == 0xc) {
    *(undefined4 *)param_3 = s_ReadWriteAllocate_c076956c._0_4_;
    *(undefined4 *)(param_3 + 4) = uVar1;
    *(undefined4 *)(param_3 + 8) = uVar2;
    *(undefined4 *)(param_3 + 0xc) = uVar3;
    *(undefined2 *)(param_3 + 0x10) = uVar4;
    param_3[0x12] = cVar5;
    return 0x12;
  }
  if ((int)(uVar9 << 0x1d) < 0) {
    *(undefined4 *)param_3 = s_ReadAllocate_c0769580._0_4_;
    *(undefined4 *)(param_3 + 4) = uVar6;
    *(undefined2 *)(param_3 + 0xc) = uVar8;
    *(undefined4 *)(param_3 + 8) = uVar7;
    return 0xd;
  }
  if ((uVar9 & 8) == 0) {
    return 0;
  }
  *(undefined4 *)param_3 = s_ReadWriteAllocate_c076956c._4_4_;
  *(undefined4 *)(param_3 + 4) = uVar2;
  *(undefined4 *)(param_3 + 8) = uVar3;
  *(undefined2 *)(param_3 + 0xc) = uVar4;
  param_3[0xe] = cVar5;
  return 0xe;
}
