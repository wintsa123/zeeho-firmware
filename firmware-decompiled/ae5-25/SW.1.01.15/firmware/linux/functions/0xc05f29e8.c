// 功能：校验并修正策略频率限制：确保 policy->min/max/cur 与频率表一致，并返回匹配到的频率值。
// 名称：cpufreq_frequency_table_verify
// 地址：0xc05f29e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpufreq_frequency_table_verify(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar1 = 0xffffffff;
  uVar5 = *(uint *)(param_1 + 0x1c);
  uVar6 = *(uint *)(param_1 + 0x18);
  uVar4 = *(uint *)(param_1 + 0x24);
  if (*(uint *)(param_1 + 0x24) < uVar5) {
    *(uint *)(param_1 + 0x24) = uVar5;
    uVar4 = uVar5;
  }
  uVar3 = *(uint *)(param_1 + 0x28);
  if (*(uint *)(param_1 + 0x28) < uVar5) {
    *(uint *)(param_1 + 0x28) = uVar5;
    uVar3 = uVar5;
  }
  if (uVar6 < uVar4) {
    *(uint *)(param_1 + 0x24) = uVar6;
    uVar4 = uVar6;
  }
  if (uVar6 < uVar3) {
    *(uint *)(param_1 + 0x28) = uVar6;
    uVar3 = uVar6;
  }
  if (uVar3 < uVar4) {
    *(uint *)(param_1 + 0x24) = uVar3;
  }
  uVar2 = *(uint *)(param_2 + 8);
  if (uVar3 < uVar4) {
    uVar4 = uVar3;
  }
  if (uVar2 == 0xfffffffe) {
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    if (uVar5 <= uVar4) {
      uVar5 = 0xffffffff;
      goto LAB_c05f2a82;
    }
LAB_c05f2a70:
    *(uint *)(param_1 + 0x24) = uVar5;
  }
  else {
    do {
      if (uVar2 != 0xffffffff) {
        if (uVar3 < uVar2 && uVar2 < uVar1) {
          uVar1 = uVar2;
        }
        if (uVar2 <= uVar3 && uVar4 <= uVar2) {
          return 0;
        }
      }
      uVar2 = *(uint *)(param_2 + 0x14);
      param_2 = param_2 + 0xc;
    } while (uVar2 != 0xfffffffe);
    *(uint *)(param_1 + 0x28) = uVar1;
    if (uVar4 < uVar5) goto LAB_c05f2a70;
  }
  uVar4 = *(uint *)(param_1 + 0x24);
  if (uVar1 < uVar5) {
    *(uint *)(param_1 + 0x28) = uVar5;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x28);
  }
LAB_c05f2a82:
  if (uVar6 < uVar4) {
    *(uint *)(param_1 + 0x24) = uVar6;
    uVar4 = uVar6;
  }
  if (uVar6 < uVar5) {
    *(uint *)(param_1 + 0x28) = uVar6;
    uVar5 = uVar6;
  }
  if (uVar5 < uVar4) {
    *(uint *)(param_1 + 0x24) = uVar5;
  }
  return 0;
}
