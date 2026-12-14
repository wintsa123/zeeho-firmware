// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a22a，操作全局量 LAB_ram_02e14ba4、LAB_ram_02e14c38，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e14b64
// 地址：0x2e14b64
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e14b64(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;

  iVar4 = param_1[3];
  uVar6 = *(uint *)(iVar4 + 0x3770);
  uVar7 = param_1[2] - param_1[1];
  iVar2 = *(int *)(iVar4 + 0x3718);
  if (uVar7 <= uVar6) {
    *(uint *)(iVar4 + 0x3770) = uVar6 - uVar7;
    return;
  }
  pbVar5 = (byte *)(param_1[1] + uVar6 + *param_1);
  *(undefined4 *)(iVar4 + 0x3770) = 0;
  uVar7 = iVar2 * (uint)(iVar2 < (int)uVar7) | uVar7 * ((int)uVar7 <= iVar2);
LAB_ram_02e14ba4:
  while( true ) {
    if (uVar7 <= uVar6) {
      return;
    }
    iVar2 = uVar7 - uVar6;
    if (iVar2 < 3) break;
    cVar1 = *(char *)(iVar4 + 0x3774);
    if (cVar1 == '\x01') {
      piVar3 = (int *)(iVar4 + 0x3770);
      *piVar3 = ((uint)*(byte *)(iVar4 + 0x3776) << 0x10 | (uint)*(byte *)(iVar4 + 0x3777) << 8 |
                (uint)*pbVar5) + *piVar3;
      *pbVar5 = 1;
      iVar2 = *piVar3 + 1;
LAB_ram_02e14c38:
      *(int *)(iVar4 + 0x3770) = iVar2;
    }
    else {
      if (cVar1 == '\0') {
        piVar3 = (int *)(iVar4 + 0x3770);
        *piVar3 = ((uint)pbVar5[1] << 8 | (uint)*pbVar5 << 0x10 | (uint)pbVar5[2]) + *piVar3;
        *pbVar5 = 0;
        pbVar5[1] = 0;
        pbVar5[2] = 1;
        iVar2 = *piVar3 + 3;
        goto LAB_ram_02e14c38;
      }
      if (cVar1 == '\x02') {
        piVar3 = (int *)(iVar4 + 0x3770);
        *piVar3 = ((uint)pbVar5[1] | (uint)*(byte *)(iVar4 + 0x3776) << 0x10 | (uint)*pbVar5 << 8) +
                  *piVar3;
        *pbVar5 = 0;
        pbVar5[1] = 1;
        iVar2 = *piVar3 + 2;
        goto LAB_ram_02e14c38;
      }
    }
    FUN_ram_02d1a22a((uint)pbVar5 & 0xffffffe0,0x40);
    iVar2 = *(int *)(iVar4 + 0x3770);
    if (uVar7 < uVar6 + iVar2) {
      *(uint *)(iVar4 + 0x3770) = uVar6 + (iVar2 - uVar7);
    }
    else {
      pbVar5 = pbVar5 + iVar2;
      *(undefined4 *)(iVar4 + 0x3770) = 0;
    }
    *(undefined1 *)(iVar4 + 0x3774) = 0;
    uVar6 = uVar6 + iVar2;
  }
  if (iVar2 != 2) goto LAB_ram_02e14c90;
  *(undefined4 *)(iVar4 + 0x3770) = 0;
  *(undefined1 *)(iVar4 + 0x3774) = 1;
  uVar6 = uVar6 + 2;
  *(byte *)(iVar4 + 0x3776) = *pbVar5;
  *(byte *)(iVar4 + 0x3777) = pbVar5[1];
  *pbVar5 = 0;
  pbVar5[1] = 0;
  goto LAB_ram_02e14ca8;
LAB_ram_02e14c90:
  if (iVar2 == 1) {
    *(undefined4 *)(iVar4 + 0x3770) = 0;
    *(undefined1 *)(iVar4 + 0x3774) = 2;
    uVar6 = uVar6 + 1;
    *(byte *)(iVar4 + 0x3776) = *pbVar5;
    *pbVar5 = 0;
LAB_ram_02e14ca8:
    FUN_ram_02d1a22a((uint)pbVar5 & 0xffffffe0,0x40);
  }
  goto LAB_ram_02e14ba4;
}
