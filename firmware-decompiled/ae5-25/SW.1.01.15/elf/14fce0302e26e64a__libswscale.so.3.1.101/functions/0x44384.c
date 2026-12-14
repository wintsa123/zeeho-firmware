// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000465a8、DAT_00046560，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00044384
// 地址：0x44384
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_00044384(int param_1,int *param_2,int *param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  uint local_48;

  if (*(int *)(param_1 + 0x38) == 4) {
    param_3[1] = param_3[1] << 1;
    param_3[2] = param_3[2] << 1;
  }
  if (0 < param_5) {
    local_48 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x5cb8) >> 3;
      local_4c = iVar1 + -1;
      pbVar3 = (byte *)(local_48 * *param_3 + *param_2);
      if (iVar1 != 0) {
        iVar2 = (local_48 & 7) * 8;
        iVar1 = *param_7 * (param_4 + 1 + local_48) + 8 + *param_6;
        local_5c = pbVar3 + *param_3 + 8;
        local_58 = *param_7 * (local_48 + param_4) + 8 + *param_6;
        local_54 = param_3[1] * ((int)local_48 >> 1) + 4 + param_2[1];
        local_50 = param_2[2] + param_3[2] * ((int)local_48 >> 1) + 4;
        do {
          iVar7 = (uint)(byte)(&DAT_000465a8)[iVar2] + (uint)*pbVar3;
          local_4c = local_4c + -1;
          iVar4 = param_1 + (uint)*(byte *)(local_50 + -4) * 4;
          iVar8 = *(int *)(iVar4 + 0x1920);
          iVar6 = param_1 + (uint)*(byte *)(local_54 + -4) * 4;
          iVar5 = *(int *)(iVar6 + 0x3120);
          iVar4 = *(int *)(iVar4 + 0xd20) + *(int *)(iVar6 + 0x2520);
          *(char *)(local_58 + -8) =
               *(char *)(iVar8 + iVar7) +
               *(char *)((uint)*pbVar3 + iVar5 + (uint)(byte)(&DAT_00046560)[iVar2]) +
               *(char *)(iVar4 + iVar7);
          iVar6 = (uint)pbVar3[1] + (uint)(byte)(&DAT_000465a9)[iVar2];
          *(char *)(local_58 + -7) =
               *(char *)(iVar5 + (uint)pbVar3[1] + (uint)(byte)(&DAT_00046561)[iVar2]) +
               *(char *)(iVar8 + iVar6) + *(char *)(iVar4 + iVar6);
          iVar6 = (uint)local_5c[-8] + (uint)(byte)(&DAT_000465b0)[iVar2];
          *(char *)(iVar1 + -8) =
               *(char *)(iVar5 + (uint)local_5c[-8] + (uint)(byte)(&DAT_00046568)[iVar2]) +
               *(char *)(iVar8 + iVar6) + *(char *)(iVar4 + iVar6);
          iVar6 = (uint)(byte)(&DAT_000465b1)[iVar2] + (uint)local_5c[-7];
          *(char *)(iVar1 + -7) =
               *(char *)(iVar5 + (uint)local_5c[-7] + (uint)(byte)(&DAT_00046569)[iVar2]) +
               *(char *)(iVar8 + iVar6) + *(char *)(iVar4 + iVar6);
          iVar5 = param_1 + (uint)*(byte *)(local_54 + -3) * 4;
          iVar4 = param_1 + (uint)*(byte *)(local_50 + -3) * 4;
          iVar7 = *(int *)(iVar5 + 0x3120);
          iVar8 = *(int *)(iVar4 + 0x1920);
          iVar6 = (uint)(byte)(&DAT_000465b2)[iVar2] + (uint)local_5c[-6];
          iVar5 = *(int *)(iVar4 + 0xd20) + *(int *)(iVar5 + 0x2520);
          *(char *)(iVar1 + -6) =
               *(char *)((uint)local_5c[-6] + iVar7 + (uint)(byte)(&DAT_0004656a)[iVar2]) +
               *(char *)(iVar8 + iVar6) + *(char *)(iVar5 + iVar6);
          iVar4 = (uint)local_5c[-5] + (uint)(byte)(&DAT_000465b3)[iVar2];
          *(char *)(iVar1 + -5) =
               *(char *)(iVar7 + (uint)local_5c[-5] + (uint)(byte)(&DAT_0004656b)[iVar2]) +
               *(char *)(iVar8 + iVar4) + *(char *)(iVar5 + iVar4);
          iVar4 = (uint)pbVar3[2] + (uint)(byte)(&DAT_000465aa)[iVar2];
          *(char *)(local_58 + -6) =
               *(char *)(iVar7 + (uint)pbVar3[2] + (uint)(byte)(&DAT_00046562)[iVar2]) +
               *(char *)(iVar8 + iVar4) + *(char *)(iVar5 + iVar4);
          iVar4 = (uint)(byte)(&DAT_000465ab)[iVar2] + (uint)pbVar3[3];
          *(char *)(local_58 + -5) =
               *(char *)(iVar7 + (uint)pbVar3[3] + (uint)(byte)(&DAT_00046563)[iVar2]) +
               *(char *)(iVar8 + iVar4) + *(char *)(iVar5 + iVar4);
          iVar6 = (uint)(byte)(&DAT_000465ac)[iVar2] + (uint)pbVar3[4];
          iVar5 = param_1 + (uint)*(byte *)(local_54 + -2) * 4;
          iVar4 = param_1 + (uint)*(byte *)(local_50 + -2) * 4;
          iVar7 = *(int *)(iVar5 + 0x3120);
          iVar8 = *(int *)(iVar4 + 0x1920);
          iVar5 = *(int *)(iVar4 + 0xd20) + *(int *)(iVar5 + 0x2520);
          *(char *)(local_58 + -4) =
               *(char *)((uint)pbVar3[4] + iVar7 + (uint)(byte)(&DAT_00046564)[iVar2]) +
               *(char *)(iVar8 + iVar6) + *(char *)(iVar5 + iVar6);
          iVar4 = (uint)pbVar3[5] + (uint)(byte)(&DAT_000465ad)[iVar2];
          *(char *)(local_58 + -3) =
               *(char *)(iVar7 + (uint)pbVar3[5] + (uint)(byte)(&DAT_00046565)[iVar2]) +
               *(char *)(iVar8 + iVar4) + *(char *)(iVar5 + iVar4);
          iVar4 = (uint)local_5c[-4] + (uint)(byte)(&DAT_000465b4)[iVar2];
          *(char *)(iVar1 + -4) =
               *(char *)(iVar7 + (uint)local_5c[-4] + (uint)(byte)(&DAT_0004656c)[iVar2]) +
               *(char *)(iVar8 + iVar4) + *(char *)(iVar5 + iVar4);
          iVar4 = (uint)(byte)(&DAT_000465b5)[iVar2] + (uint)local_5c[-3];
          *(char *)(iVar1 + -3) =
               *(char *)(iVar7 + (uint)local_5c[-3] + (uint)(byte)(&DAT_0004656d)[iVar2]) +
               *(char *)(iVar8 + iVar4) + *(char *)(iVar5 + iVar4);
          iVar5 = param_1 + (uint)*(byte *)(local_54 + -1) * 4;
          iVar4 = param_1 + (uint)*(byte *)(local_50 + -1) * 4;
          iVar7 = *(int *)(iVar5 + 0x3120);
          iVar8 = *(int *)(iVar4 + 0x1920);
          iVar6 = (uint)(byte)(&DAT_000465b6)[iVar2] + (uint)local_5c[-2];
          iVar5 = *(int *)(iVar4 + 0xd20) + *(int *)(iVar5 + 0x2520);
          *(char *)(iVar1 + -2) =
               *(char *)((uint)local_5c[-2] + iVar7 + (uint)(byte)(&LAB_0004656e)[iVar2]) +
               *(char *)(iVar8 + iVar6) + *(char *)(iVar5 + iVar6);
          iVar4 = (uint)local_5c[-1] + (uint)(byte)(&DAT_000465b7)[iVar2];
          *(char *)(iVar1 + -1) =
               *(char *)(iVar7 + (uint)local_5c[-1] + (uint)(byte)(&LAB_0004656e_1)[iVar2]) +
               *(char *)(iVar8 + iVar4) + *(char *)(iVar5 + iVar4);
          iVar4 = (uint)pbVar3[6] + (uint)(byte)(&DAT_000465ae)[iVar2];
          *(char *)(local_58 + -2) =
               *(char *)(iVar7 + (uint)pbVar3[6] + (uint)(byte)(&DAT_00046566)[iVar2]) +
               *(char *)(iVar8 + iVar4) + *(char *)(iVar5 + iVar4);
          iVar4 = (uint)(byte)(&DAT_000465af)[iVar2] + (uint)pbVar3[7];
          *(char *)(local_58 + -1) =
               *(char *)(iVar7 + (uint)pbVar3[7] + (uint)(byte)(&DAT_00046567)[iVar2]) +
               *(char *)(iVar8 + iVar4) + *(char *)(iVar5 + iVar4);
          iVar1 = iVar1 + 8;
          pbVar3 = pbVar3 + 8;
          local_5c = local_5c + 8;
          local_58 = local_58 + 8;
          local_54 = local_54 + 4;
          local_50 = local_50 + 4;
        } while (local_4c != -1);
      }
      local_48 = local_48 + 2;
    } while ((int)local_48 < param_5);
  }
  return param_5;
}
