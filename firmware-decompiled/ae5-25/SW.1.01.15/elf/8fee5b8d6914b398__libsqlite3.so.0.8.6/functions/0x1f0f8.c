// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f00c、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f0f8
// 地址：0x1f0f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f0f8(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  int local_80 [3];
  int local_74 [5];
  undefined1 auStack_60 [8];
  int local_58;
  int local_54;
  undefined4 local_50 [12];

  piVar10 = local_80;
  piVar6 = local_80;
  puVar11 = (undefined4 *)**(undefined4 **)(param_1 + 0x20);
  puVar9 = puVar11;
  piVar12 = local_80;
  do {
    puVar13 = puVar9 + 4;
    uVar3 = puVar9[1];
    uVar4 = puVar9[2];
    uVar5 = puVar9[3];
    *piVar12 = *puVar9;
    piVar12[1] = uVar3;
    piVar12[2] = uVar4;
    piVar12[3] = uVar5;
    puVar9 = puVar13;
    piVar12 = piVar12 + 4;
  } while (puVar13 != puVar11 + 0xc);
  if (*(char *)(param_1 + 0x2b) != '\x02') {
    FUN_0001f00c(*(undefined4 *)(param_1 + 4));
  }
  puVar9 = puVar11 + 0xc;
  puVar13 = local_50;
  do {
    puVar8 = puVar9 + 4;
    uVar3 = puVar9[1];
    uVar4 = puVar9[2];
    uVar5 = puVar9[3];
    *puVar13 = *puVar9;
    puVar13[1] = uVar3;
    puVar13[2] = uVar4;
    puVar13[3] = uVar5;
    puVar9 = puVar8;
    puVar13 = puVar13 + 4;
  } while (puVar8 != puVar11 + 0x18);
  iVar2 = memcmp(local_80,local_50,0x30);
  if ((iVar2 == 0) && ((char)local_74[0] != '\0')) {
    local_80[1] = local_80[1] + local_80[0];
    do {
      piVar12 = (int *)((int)piVar6 + 8);
      piVar1 = (int *)((int)piVar6 + 0xc);
      piVar6 = (int *)((int)piVar6 + 8);
      local_80[0] = local_80[0] + *piVar12 + local_80[1];
      local_80[1] = local_80[1] + *piVar1 + local_80[0];
    } while ((int *)auStack_60 != piVar6);
    if ((local_58 == local_80[0]) && (local_54 == local_80[1])) {
      iVar2 = memcmp((undefined4 *)(param_1 + 0x34),local_80,0x30);
      if (iVar2 == 0) {
        return 0;
      }
      *param_2 = 1;
      puVar9 = (undefined4 *)(param_1 + 0x34);
      do {
        uVar3 = *piVar10;
        uVar4 = piVar10[1];
        uVar5 = piVar10[2];
        uVar7 = piVar10[3];
        puVar11 = piVar10 + 4;
        piVar10 = piVar10 + 4;
        *puVar9 = uVar3;
        puVar9[1] = uVar4;
        puVar9[2] = uVar5;
        puVar9[3] = uVar7;
        puVar9 = puVar9 + 4;
      } while (puVar11 != local_50);
      *(uint *)(param_1 + 0x24) =
           (*(ushort *)(param_1 + 0x42) & 1) << 0x10 | *(ushort *)(param_1 + 0x42) & 0xfe00;
      return 0;
    }
  }
  return 1;
}
