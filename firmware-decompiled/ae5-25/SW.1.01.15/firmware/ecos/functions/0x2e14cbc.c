// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a22a，操作全局量 LAB_ram_02e14e90，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02e14cbc
// 地址：0x2e14cbc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e14cbc(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;

  iVar3 = param_1[3];
  uVar6 = *(uint *)(iVar3 + 0x3770);
  uVar5 = param_1[2] - param_1[1];
  iVar1 = *(int *)(iVar3 + 0x3718);
  if (uVar5 <= uVar6) {
    *(uint *)(iVar3 + 0x3770) = uVar6 - uVar5;
    return;
  }
  pbVar4 = (byte *)(param_1[1] + uVar6 + *param_1);
  *(undefined4 *)(iVar3 + 0x3770) = 0;
  uVar5 = iVar1 * (uint)(iVar1 < (int)uVar5) | uVar5 * ((int)uVar5 <= iVar1);
  while( true ) {
    while( true ) {
      if (uVar5 <= uVar6) {
        return;
      }
      iVar1 = uVar5 - uVar6;
      if (iVar1 < 4) break;
      if (*(byte *)(iVar3 + 0x3774) < 4) {
        iVar1 = *(int *)(iVar3 + 0x3770);
        uVar2 = (uint)*pbVar4;
        switch(*(byte *)(iVar3 + 0x3774)) {
        case 0:
          *(uint *)(iVar3 + 0x3770) =
               iVar1 + ((uint)pbVar4[3] | (uint)pbVar4[1] << 0x10 | uVar2 << 0x18 |
                       (uint)pbVar4[2] << 8);
          *pbVar4 = 0;
          pbVar4[1] = 0;
          pbVar4[2] = 0;
          pbVar4[3] = 1;
          iVar1 = *(int *)(iVar3 + 0x3770) + 4;
          break;
        case 1:
          *(uint *)(iVar3 + 0x3770) =
               iVar1 + ((uint)*(byte *)(iVar3 + 0x3776) << 0x18 |
                        (uint)*(byte *)(iVar3 + 0x3777) << 0x10 |
                        (uint)*(byte *)(iVar3 + 0x3778) << 8 | uVar2);
          *pbVar4 = 1;
          iVar1 = *(int *)(iVar3 + 0x3770) + 1;
          break;
        case 2:
          *(uint *)(iVar3 + 0x3770) =
               iVar1 + ((uint)*(byte *)(iVar3 + 0x3776) << 0x18 |
                        (uint)*(byte *)(iVar3 + 0x3777) << 0x10 | (uint)pbVar4[1] | uVar2 << 8);
          *pbVar4 = 0;
          pbVar4[1] = 1;
          iVar1 = *(int *)(iVar3 + 0x3770) + 2;
          break;
        case 3:
          *(uint *)(iVar3 + 0x3770) =
               iVar1 + ((uint)pbVar4[2] | (uint)*(byte *)(iVar3 + 0x3776) << 0x18 | uVar2 << 0x10 |
                       (uint)pbVar4[1] << 8);
          *pbVar4 = 0;
          pbVar4[1] = 0;
          pbVar4[2] = 1;
          iVar1 = *(int *)(iVar3 + 0x3770) + 3;
        }
        *(int *)(iVar3 + 0x3770) = iVar1;
      }
      FUN_ram_02d1a22a((uint)pbVar4 & 0xffffffe0,0x40);
      iVar1 = *(int *)(iVar3 + 0x3770);
      if (uVar5 < uVar6 + iVar1) {
        *(uint *)(iVar3 + 0x3770) = uVar6 + (iVar1 - uVar5);
      }
      else {
        pbVar4 = pbVar4 + iVar1;
        *(undefined4 *)(iVar3 + 0x3770) = 0;
      }
      *(undefined1 *)(iVar3 + 0x3774) = 0;
      uVar6 = uVar6 + iVar1;
    }
    if (iVar1 == 3) break;
    if (iVar1 == 2) {
      *(undefined4 *)(iVar3 + 0x3770) = 0;
      *(undefined1 *)(iVar3 + 0x3774) = 2;
      uVar6 = uVar6 + 2;
      *(byte *)(iVar3 + 0x3776) = *pbVar4;
      *(byte *)(iVar3 + 0x3777) = pbVar4[1];
      *pbVar4 = 0;
      pbVar4[1] = 0;
      goto LAB_ram_02e14e90;
    }
    if (iVar1 == 1) {
      *(undefined4 *)(iVar3 + 0x3770) = 0;
      *(undefined1 *)(iVar3 + 0x3774) = 3;
      uVar6 = uVar6 + 1;
      *(byte *)(iVar3 + 0x3776) = *pbVar4;
      *pbVar4 = 0;
LAB_ram_02e14e90:
      FUN_ram_02d1a22a((uint)pbVar4 & 0xffffffe0,0x40);
    }
  }
  *(undefined4 *)(iVar3 + 0x3770) = 0;
  *(undefined1 *)(iVar3 + 0x3774) = 1;
  uVar6 = uVar6 + 3;
  *(byte *)(iVar3 + 0x3776) = *pbVar4;
  *(byte *)(iVar3 + 0x3777) = pbVar4[1];
  *(byte *)(iVar3 + 0x3778) = pbVar4[2];
  *pbVar4 = 0;
  pbVar4[1] = 0;
  pbVar4[2] = 0;
  goto LAB_ram_02e14e90;
}
