// 功能：从无序频率表中选择目标频率索引：按 relation 遍历表项并考虑 boost 标志与限制，越界打印告警。
// 名称：cpufreq_table_index_unsorted
// 地址：0xc05f2b08
// 组件：Linux
// 反编译器：Ghidra 12.2

uint cpufreq_table_index_unsorted(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;

  iVar3 = *(int *)(param_1 + 0x70);
  if (param_3 == 1) {
    uVar9 = 0xffffffff;
    uVar7 = 0;
  }
  else {
    uVar9 = 0;
    if ((param_3 & 0xfffffffd) == 0) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = 0;
    }
  }
  uVar4 = *(uint *)(iVar3 + 8);
  if (uVar4 != 0xfffffffe) {
    uVar8 = 0xffffffff;
    uVar10 = 0xffffffff;
    uVar6 = 0;
    iVar5 = iVar3;
    do {
      while (((uVar2 = uVar7, uVar1 = uVar8, uVar4 == 0xffffffff ||
              (uVar6 = (iVar5 - iVar3 >> 2) * -0x55555555, uVar4 < *(uint *)(param_1 + 0x24))) ||
             (*(uint *)(param_1 + 0x28) < uVar4))) {
LAB_c05f2b44:
        uVar8 = uVar1;
        uVar4 = *(uint *)(iVar5 + 0x14);
        iVar5 = iVar5 + 0xc;
        uVar7 = uVar2;
        if (uVar4 == 0xfffffffe) goto LAB_c05f2b9e;
      }
      if (param_2 == uVar4) {
        return uVar6;
      }
      if (param_3 == 1) {
        if (uVar4 < param_2) {
          if (uVar7 <= uVar4) {
            uVar2 = uVar4;
            uVar1 = uVar6;
          }
        }
        else if (uVar4 <= uVar9) {
          uVar9 = uVar4;
          uVar10 = uVar6;
        }
        goto LAB_c05f2b44;
      }
      if (param_3 != 2) {
        if (param_3 == 0) {
          if (param_2 < uVar4) {
            if (uVar4 <= uVar7) {
              uVar2 = uVar4;
              uVar1 = uVar6;
            }
          }
          else if (uVar9 <= uVar4) {
            uVar9 = uVar4;
            uVar10 = uVar6;
          }
        }
        goto LAB_c05f2b44;
      }
      uVar2 = uVar4 - param_2;
      if ((int)uVar2 < 0) {
        uVar2 = -uVar2;
      }
      bVar11 = uVar2 != uVar7;
      uVar1 = uVar6;
      if ((uVar2 < uVar7) || (uVar2 = uVar7, uVar1 = uVar8, bVar11)) goto LAB_c05f2b44;
      if (*(uint *)(uVar8 * 0xc + iVar3 + 8) < uVar4) {
        uVar8 = uVar6;
      }
      uVar4 = *(uint *)(iVar5 + 0x14);
      iVar5 = iVar5 + 0xc;
    } while (uVar4 != 0xfffffffe);
LAB_c05f2b9e:
    if ((uVar8 <= uVar6) || (uVar8 = uVar10, uVar10 <= uVar6)) {
      return uVar8;
    }
  }
  warn_slowpath_fmt("drivers/cpufreq/freq_table.c",0xc4,"Invalid frequency table: %d\n",
                    *(undefined4 *)(param_1 + 0x10),param_4);
  return 0;
}
