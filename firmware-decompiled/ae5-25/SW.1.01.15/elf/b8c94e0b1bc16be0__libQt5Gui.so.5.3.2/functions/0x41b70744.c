// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0x7ff、0x800。
// 名称：FUN_41b70744
// 地址：0x41b70744
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b70744(int param_1,short *param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_38;

  if (*(char *)(param_3 + 0x44) == '\x05') {
    iVar6 = *(int *)(param_3 + 0x7c);
  }
  else {
    iVar6 = 0x100;
  }
  local_38 = 0;
  local_44 = param_1;
  while (local_44 != 0) {
    iVar7 = (int)*param_2;
    iVar3 = 1;
    iVar9 = (int)param_2[2];
    local_50 = (uint)(ushort)param_2[1] + iVar7;
    psVar4 = param_2;
    while (((iVar3 < local_44 && (psVar4[6] == iVar9)) && (psVar4[4] == local_50))) {
      iVar3 = iVar3 + 1;
      local_50 = local_50 + (uint)(ushort)psVar4[5];
      psVar4 = psVar4 + 4;
    }
    local_50 = local_50 - iVar7;
    while (local_50 != 0) {
      iVar3 = local_50;
      if (0x7ff < local_50) {
        iVar3 = 0x800;
      }
      local_50 = local_50 - iVar3;
      puVar1 = param_4 + 0xf;
      if ((code *)param_4[2] != (code *)0x0) {
        puVar1 = (undefined4 *)
                 (*(code *)param_4[2])(param_4 + 0xf,*(undefined4 *)*param_4,iVar7,iVar9,iVar3);
      }
      param_4[0xe] = puVar1;
      iVar2 = (*(code *)param_4[4])(param_4 + 0x80f,param_4 + 1,*param_4,iVar9,iVar7,iVar3);
      local_4c = 0;
      iVar8 = iVar7;
      local_48 = iVar3;
      while (0 < local_48) {
        if (*param_2 == iVar8) {
          local_38 = iVar6 * (uint)*(byte *)(param_2 + 3) >> 8;
        }
        iVar10 = (uint)(ushort)param_2[1] + (int)*param_2;
        iVar5 = iVar10 - iVar8;
        if (local_48 <= iVar5) {
          iVar5 = local_48;
        }
        (*(code *)param_4[6])(param_4[0xe] + local_4c * 4,iVar2 + local_4c * 4,iVar5,local_38);
        iVar8 = iVar8 + iVar5;
        local_48 = local_48 - iVar5;
        local_4c = local_4c + iVar5;
        if (iVar10 == iVar8) {
          param_2 = param_2 + 4;
          local_44 = local_44 + -1;
        }
      }
      if ((code *)param_4[3] != (code *)0x0) {
        (*(code *)param_4[3])(*(undefined4 *)*param_4,iVar7,iVar9,param_4[0xe],iVar3);
      }
      iVar7 = iVar8;
    }
  }
  return;
}
