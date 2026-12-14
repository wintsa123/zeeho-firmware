// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000106b8、LAB_00010636，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000105f8
// 地址：0x105f8
// 组件：variance.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000105f8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 uStack_30;
  int local_2c;

  if (param_3 < 1) {
    iVar5 = 0;
  }
  else {
    piVar3 = (int *)(param_1 + 0x28);
    iVar5 = 0;
    do {
      while (-1 < (int)(*(uint *)(param_1 + 0x3c) << 0x1c)) {
        iVar1 = (*(code *)**(undefined4 **)(*(int *)(param_1 + 4) + 0xc))
                          (*(int *)(param_1 + 4),&local_3c,1);
        if (iVar1 < 1) {
          return iVar5;
        }
        uVar6 = *(uint *)(param_1 + 0x3c);
        if (local_34 == 0) goto LAB_000106b8;
LAB_00010636:
        *(uint *)(param_1 + 0x3c) = uVar6 | 1;
        if ((uVar6 & 2) == 0) {
          *(int *)(param_1 + 0x14) = local_3c;
          *(int *)(param_1 + 0x18) = local_38;
          *(int *)(param_1 + 0x1c) = local_34;
          *(undefined4 *)(param_1 + 0x20) = uStack_30;
          *(int *)(param_1 + 0x24) = local_2c;
          *(uint *)(param_1 + 0x3c) = uVar6 | 3;
          goto LAB_0001066a;
        }
        iVar1 = local_38 - *(int *)(param_1 + 0x18);
        iVar2 = local_3c - *(int *)(param_1 + 0x14);
        if (iVar2 * iVar2 + iVar1 * iVar1 <= *(int *)(param_1 + 0x10)) {
          *(uint *)(param_1 + 0x3c) = uVar6 & 0xfffffffb | 1;
          goto LAB_0001066a;
        }
        if ((uVar6 & 4) == 0) {
          *(uint *)(param_1 + 0x3c) = uVar6 | 5;
        }
        else {
          *(int *)(param_1 + 0x14) = *piVar3;
          *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x2c);
          *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x30);
          *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x34);
          piVar7 = (int *)(iVar5 * 0x14 + param_2);
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x38);
          iVar1 = *(int *)(param_1 + 0x18);
          iVar2 = *(int *)(param_1 + 0x1c);
          iVar4 = *(int *)(param_1 + 0x20);
          iVar5 = iVar5 + 1;
          *piVar7 = *(int *)(param_1 + 0x14);
          piVar7[1] = iVar1;
          piVar7[2] = iVar2;
          piVar7[3] = iVar4;
          piVar7[4] = *(int *)(param_1 + 0x24);
          *(uint *)(param_1 + 0x3c) = uVar6 & 0xfffffff3 | 9;
        }
        *piVar3 = local_3c;
        *(int *)(param_1 + 0x2c) = local_38;
        *(int *)(param_1 + 0x30) = local_34;
        *(undefined4 *)(param_1 + 0x34) = uStack_30;
        *(int *)(param_1 + 0x38) = local_2c;
        if (param_3 <= iVar5) {
          return iVar5;
        }
      }
      uVar6 = *(uint *)(param_1 + 0x3c) & 0xfffffff7;
      local_3c = *piVar3;
      local_38 = *(int *)(param_1 + 0x2c);
      local_34 = *(int *)(param_1 + 0x30);
      uStack_30 = *(undefined4 *)(param_1 + 0x34);
      local_2c = *(int *)(param_1 + 0x38);
      if (local_34 != 0) goto LAB_00010636;
LAB_000106b8:
      *(int *)(param_1 + 0x14) = local_3c;
      *(int *)(param_1 + 0x18) = local_38;
      *(int *)(param_1 + 0x1c) = local_34;
      *(undefined4 *)(param_1 + 0x20) = uStack_30;
      *(int *)(param_1 + 0x24) = local_2c;
      *(uint *)(param_1 + 0x3c) = uVar6 & 0xfffffff0;
LAB_0001066a:
      piVar7 = (int *)(iVar5 * 0x14 + param_2);
      iVar1 = *(int *)(param_1 + 0x18);
      iVar2 = *(int *)(param_1 + 0x1c);
      iVar4 = *(int *)(param_1 + 0x20);
      iVar5 = iVar5 + 1;
      *piVar7 = *(int *)(param_1 + 0x14);
      piVar7[1] = iVar1;
      piVar7[2] = iVar2;
      piVar7[3] = iVar4;
      piVar7[4] = *(int *)(param_1 + 0x24);
      *(int *)(param_1 + 0x14) = local_3c;
      *(int *)(param_1 + 0x18) = local_38;
      *(int *)(param_1 + 0x1c) = local_34;
      *(undefined4 *)(param_1 + 0x20) = uStack_30;
      *(int *)(param_1 + 0x24) = local_2c;
    } while (iVar5 < param_3);
  }
  return iVar5;
}
