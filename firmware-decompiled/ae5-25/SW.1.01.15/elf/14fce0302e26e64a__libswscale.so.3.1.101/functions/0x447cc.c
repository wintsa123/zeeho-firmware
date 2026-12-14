// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00046519、DAT_00046518，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000447cc
// 地址：0x447cc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_000447cc(int param_1,int *param_2,int *param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *local_64;
  byte *local_60;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;

  if (*(int *)(param_1 + 0x38) == 4) {
    param_3[1] = param_3[1] << 1;
    param_3[2] = param_3[2] << 1;
  }
  if (0 < param_5) {
    local_44 = 0;
    do {
      pbVar2 = (byte *)(local_44 * *param_3 + *param_2);
      iVar3 = *(int *)(param_1 + 0x5cb8) >> 3;
      local_48 = iVar3 + -1;
      if (iVar3 != 0) {
        local_58 = param_2[1] + param_3[1] * ((int)local_44 >> 1) + 4;
        iVar3 = (local_44 & 7) * 8;
        local_4c = *param_6 + *param_7 * (param_4 + 1 + local_44) + 4;
        local_60 = pbVar2 + *param_3 + 8;
        local_54 = *param_6 + *param_7 * (local_44 + param_4) + 4;
        local_50 = param_3[2] * ((int)local_44 >> 1) + 4 + param_2[2];
        do {
          local_64 = pbVar2 + 8;
          local_48 = local_48 + -1;
          iVar4 = param_1 + (uint)*(byte *)(local_50 + -4) * 4;
          iVar6 = param_1 + (uint)*(byte *)(local_58 + -4) * 4;
          iVar5 = *(int *)(iVar6 + 0x2520) + *(int *)(iVar4 + 0xd20);
          iVar7 = *(int *)(iVar4 + 0x1920);
          iVar8 = (uint)(byte)(&DAT_00046519)[iVar3] + (uint)pbVar2[1];
          iVar6 = *(int *)(iVar6 + 0x3120);
          iVar4 = (uint)*pbVar2 + (uint)(byte)(&DAT_00046518)[iVar3];
          *(char *)(local_54 + -4) =
               *(char *)(iVar5 + (uint)*pbVar2 + (uint)(byte)(&DAT_00046560)[iVar3]) +
               *(char *)(iVar7 + iVar4) + *(char *)(iVar6 + iVar4) |
               (*(char *)((uint)pbVar2[1] + iVar5 + (uint)(byte)(&DAT_00046561)[iVar3]) +
                *(char *)(iVar7 + iVar8) + *(char *)(iVar6 + iVar8)) * '\x10';
          iVar8 = (uint)(byte)(&DAT_00046521)[iVar3] + (uint)local_60[-7];
          iVar4 = (uint)(byte)(&DAT_00046520)[iVar3] + (uint)local_60[-8];
          *(char *)(local_4c + -4) =
               *(char *)(iVar6 + iVar4) +
               *(char *)(iVar5 + (uint)local_60[-8] + (uint)(byte)(&DAT_00046568)[iVar3]) +
               *(char *)(iVar7 + iVar4) |
               (*(char *)(iVar7 + iVar8) +
                *(char *)(iVar5 + (uint)local_60[-7] + (uint)(byte)(&DAT_00046569)[iVar3]) +
               *(char *)(iVar6 + iVar8)) * '\x10';
          iVar4 = param_1 + (uint)*(byte *)(local_50 + -3) * 4;
          iVar5 = param_1 + (uint)*(byte *)(local_58 + -3) * 4;
          iVar8 = (uint)(byte)(&DAT_00046523)[iVar3] + (uint)local_60[-5];
          iVar7 = *(int *)(iVar4 + 0x1920);
          iVar4 = *(int *)(iVar5 + 0x2520) + *(int *)(iVar4 + 0xd20);
          iVar6 = *(int *)(iVar5 + 0x3120);
          iVar5 = (uint)local_60[-6] + (uint)(byte)(&DAT_00046522)[iVar3];
          *(char *)(local_4c + -3) =
               *(char *)(iVar4 + (uint)local_60[-6] + (uint)(byte)(&DAT_0004656a)[iVar3]) +
               *(char *)(iVar7 + iVar5) + *(char *)(iVar6 + iVar5) |
               (*(char *)((uint)local_60[-5] + iVar4 + (uint)(byte)(&DAT_0004656b)[iVar3]) +
                *(char *)(iVar7 + iVar8) + *(char *)(iVar6 + iVar8)) * '\x10';
          iVar8 = (uint)(byte)(&DAT_0004651b)[iVar3] + (uint)pbVar2[3];
          iVar5 = (uint)(byte)(&DAT_0004651a)[iVar3] + (uint)pbVar2[2];
          *(char *)(local_54 + -3) =
               *(char *)(iVar6 + iVar5) +
               *(char *)(iVar4 + (uint)pbVar2[2] + (uint)(byte)(&DAT_00046562)[iVar3]) +
               *(char *)(iVar7 + iVar5) |
               (*(char *)(iVar7 + iVar8) +
                *(char *)(iVar4 + (uint)pbVar2[3] + (uint)(byte)(&DAT_00046563)[iVar3]) +
               *(char *)(iVar6 + iVar8)) * '\x10';
          iVar4 = param_1 + (uint)*(byte *)(local_50 + -2) * 4;
          iVar6 = param_1 + (uint)*(byte *)(local_58 + -2) * 4;
          iVar5 = *(int *)(iVar6 + 0x2520) + *(int *)(iVar4 + 0xd20);
          iVar7 = *(int *)(iVar4 + 0x1920);
          iVar8 = (uint)(byte)(&DAT_0004651d)[iVar3] + (uint)pbVar2[5];
          iVar6 = *(int *)(iVar6 + 0x3120);
          iVar4 = (uint)pbVar2[4] + (uint)(byte)(&DAT_0004651c)[iVar3];
          *(char *)(local_54 + -2) =
               *(char *)(iVar5 + (uint)pbVar2[4] + (uint)(byte)(&DAT_00046564)[iVar3]) +
               *(char *)(iVar7 + iVar4) + *(char *)(iVar6 + iVar4) |
               (*(char *)((uint)pbVar2[5] + iVar5 + (uint)(byte)(&DAT_00046565)[iVar3]) +
                *(char *)(iVar7 + iVar8) + *(char *)(iVar6 + iVar8)) * '\x10';
          iVar8 = (uint)(byte)(&DAT_00046525)[iVar3] + (uint)local_60[-3];
          iVar4 = (uint)(byte)(&DAT_00046524)[iVar3] + (uint)local_60[-4];
          *(char *)(local_4c + -2) =
               *(char *)(iVar6 + iVar4) +
               *(char *)(iVar5 + (uint)local_60[-4] + (uint)(byte)(&DAT_0004656c)[iVar3]) +
               *(char *)(iVar7 + iVar4) |
               (*(char *)(iVar7 + iVar8) +
                *(char *)(iVar5 + (uint)local_60[-3] + (uint)(byte)(&DAT_0004656d)[iVar3]) +
               *(char *)(iVar6 + iVar8)) * '\x10';
          pbVar1 = (byte *)(local_58 + -1);
          local_58 = local_58 + 4;
          iVar4 = param_1 + (uint)*(byte *)(local_50 + -1) * 4;
          iVar6 = param_1 + (uint)*pbVar1 * 4;
          iVar8 = (uint)(byte)(&DAT_00046527)[iVar3] + (uint)local_60[-1];
          iVar5 = *(int *)(iVar6 + 0x2520) + *(int *)(iVar4 + 0xd20);
          iVar7 = *(int *)(iVar4 + 0x1920);
          iVar6 = *(int *)(iVar6 + 0x3120);
          iVar4 = (uint)local_60[-2] + (uint)(byte)(&DAT_00046526)[iVar3];
          *(char *)(local_4c + -1) =
               *(char *)(iVar5 + (uint)local_60[-2] + (uint)(byte)(&LAB_0004656e)[iVar3]) +
               *(char *)(iVar7 + iVar4) + *(char *)(iVar6 + iVar4) |
               (*(char *)((uint)local_60[-1] + iVar5 + (uint)(byte)(&LAB_0004656e_1)[iVar3]) +
                *(char *)(iVar7 + iVar8) + *(char *)(iVar6 + iVar8)) * '\x10';
          local_4c = local_4c + 4;
          iVar8 = (uint)(byte)(&DAT_0004651f)[iVar3] + (uint)pbVar2[7];
          iVar4 = (uint)(byte)(&DAT_0004651e)[iVar3] + (uint)pbVar2[6];
          *(char *)(local_54 + -1) =
               *(char *)(iVar6 + iVar4) +
               *(char *)(iVar5 + (uint)pbVar2[6] + (uint)(byte)(&DAT_00046566)[iVar3]) +
               *(char *)(iVar7 + iVar4) |
               (*(char *)(iVar7 + iVar8) +
                *(char *)(iVar5 + (uint)pbVar2[7] + (uint)(byte)(&DAT_00046567)[iVar3]) +
               *(char *)(iVar6 + iVar8)) * '\x10';
          local_60 = local_60 + 8;
          local_54 = local_54 + 4;
          local_50 = local_50 + 4;
          pbVar2 = local_64;
        } while (local_48 != -1);
      }
      local_44 = local_44 + 2;
    } while ((int)local_44 < param_5);
  }
  return param_5;
}
