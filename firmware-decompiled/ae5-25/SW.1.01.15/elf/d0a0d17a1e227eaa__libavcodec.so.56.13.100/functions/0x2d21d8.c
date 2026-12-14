// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_002d21d8
// 地址：0x2d21d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d21d8(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined4 *)((int)param_1 + param_3) = *(undefined4 *)((int)param_2 + param_3);
  *(undefined4 *)((int)param_1 + param_3 + 4) = *(undefined4 *)((int)param_2 + param_3 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 2) = *(undefined4 *)((int)param_2 + param_3 * 2);
  *(undefined4 *)((int)param_1 + param_3 * 2 + 4) = *(undefined4 *)((int)param_2 + param_3 * 2 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 3) = *(undefined4 *)((int)param_2 + param_3 * 3);
  *(undefined4 *)((int)param_1 + param_3 * 3 + 4) = *(undefined4 *)((int)param_2 + param_3 * 3 + 4);
  param_1[param_3] = param_2[param_3];
  param_1[param_3 + 1] = param_2[param_3 + 1];
  *(undefined4 *)((int)param_1 + param_3 * 5) = *(undefined4 *)((int)param_2 + param_3 * 5);
  *(undefined4 *)((int)param_1 + param_3 * 5 + 4) = *(undefined4 *)((int)param_2 + param_3 * 5 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 6) = *(undefined4 *)((int)param_2 + param_3 * 6);
  *(undefined4 *)((int)param_1 + param_3 * 6 + 4) = *(undefined4 *)((int)param_2 + param_3 * 6 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 7) = *(undefined4 *)((int)param_2 + param_3 * 7);
  *(undefined4 *)((int)param_1 + param_3 * 7 + 4) = *(undefined4 *)((int)param_2 + param_3 * 7 + 4);
  param_1[param_3 * 2] = param_2[param_3 * 2];
  param_1[param_3 * 2 + 1] = param_2[param_3 * 2 + 1];
  *(undefined4 *)((int)param_1 + param_3 * 9) = *(undefined4 *)((int)param_2 + param_3 * 9);
  *(undefined4 *)((int)param_1 + param_3 * 9 + 4) = *(undefined4 *)((int)param_2 + param_3 * 9 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 10) = *(undefined4 *)((int)param_2 + param_3 * 10);
  *(undefined4 *)((int)param_1 + param_3 * 10 + 4) =
       *(undefined4 *)((int)param_2 + param_3 * 10 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 0xb) = *(undefined4 *)((int)param_2 + param_3 * 0xb);
  *(undefined4 *)((int)param_1 + param_3 * 0xb + 4) =
       *(undefined4 *)((int)param_2 + param_3 * 0xb + 4);
  param_1[param_3 * 3] = param_2[param_3 * 3];
  param_1[param_3 * 3 + 1] = param_2[param_3 * 3 + 1];
  *(undefined4 *)((int)param_1 + param_3 * 0xd) = *(undefined4 *)((int)param_2 + param_3 * 0xd);
  *(undefined4 *)((int)param_1 + param_3 * 0xd + 4) =
       *(undefined4 *)((int)param_2 + param_3 * 0xd + 4);
  *(undefined4 *)((int)param_1 + param_3 * 0xe) = *(undefined4 *)((int)param_2 + param_3 * 0xe);
  iVar9 = param_3 + 8;
  *(undefined4 *)((int)param_1 + param_3 * 0xe + 4) =
       *(undefined4 *)((int)param_2 + param_3 * 0xe + 4);
  iVar1 = param_3 + iVar9;
  *(undefined4 *)((int)param_1 + param_3 * 0xf) = *(undefined4 *)((int)param_2 + param_3 * 0xf);
  iVar2 = param_3 + iVar1;
  *(undefined4 *)((int)param_1 + param_3 * 0xf + 4) =
       *(undefined4 *)((int)param_2 + param_3 * 0xf + 4);
  iVar3 = param_3 + iVar9;
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  iVar5 = param_3 + iVar3;
  *(undefined4 *)((int)param_1 + iVar9) = *(undefined4 *)((int)param_2 + iVar9);
  iVar4 = param_3 + iVar2;
  *(undefined4 *)((int)param_1 + param_3 + 0xc) = *(undefined4 *)((int)param_2 + param_3 + 0xc);
  iVar6 = param_3 + iVar5;
  *(undefined4 *)((int)param_1 + param_3 + iVar9) = *(undefined4 *)((int)param_2 + param_3 + iVar9);
  iVar7 = param_3 + iVar4;
  *(undefined4 *)((int)param_1 + iVar3 + 4) = *(undefined4 *)((int)param_2 + iVar1 + 4);
  iVar8 = param_3 + iVar6;
  *(undefined4 *)((int)param_1 + param_3 * 2 + iVar9) =
       *(undefined4 *)((int)param_2 + param_3 + iVar1);
  iVar1 = param_3 + iVar7;
  *(undefined4 *)((int)param_1 + iVar5 + 4) = *(undefined4 *)((int)param_2 + iVar2 + 4);
  iVar9 = param_3 + iVar8;
  *(undefined4 *)((int)param_1 + param_3 * 2 + iVar3) =
       *(undefined4 *)((int)param_2 + param_3 + iVar2);
  iVar2 = param_3 + iVar1;
  *(undefined4 *)((int)param_1 + iVar6 + 4) = *(undefined4 *)((int)param_2 + iVar4 + 4);
  iVar3 = param_3 + iVar9;
  *(undefined4 *)((int)param_1 + param_3 * 2 + iVar5) =
       *(undefined4 *)((int)param_2 + param_3 + iVar4);
  iVar4 = param_3 + iVar2;
  *(undefined4 *)((int)param_1 + iVar8 + 4) = *(undefined4 *)((int)param_2 + iVar7 + 4);
  iVar5 = param_3 + iVar3;
  *(undefined4 *)((int)param_1 + param_3 * 2 + iVar6) =
       *(undefined4 *)((int)param_2 + param_3 + iVar7);
  iVar6 = param_3 + iVar4;
  *(undefined4 *)((int)param_1 + iVar9 + 4) = *(undefined4 *)((int)param_2 + iVar1 + 4);
  iVar7 = param_3 + iVar5;
  *(undefined4 *)((int)param_1 + param_3 * 2 + iVar8) =
       *(undefined4 *)((int)param_2 + param_3 + iVar1);
  iVar1 = param_3 + iVar6;
  *(undefined4 *)((int)param_1 + iVar3 + 4) = *(undefined4 *)((int)param_2 + iVar2 + 4);
  iVar8 = param_3 + iVar7;
  *(undefined4 *)((int)param_1 + param_3 * 2 + iVar9) =
       *(undefined4 *)((int)param_2 + param_3 + iVar2);
  iVar2 = param_3 + iVar1;
  *(undefined4 *)((int)param_1 + iVar5 + 4) = *(undefined4 *)((int)param_2 + iVar4 + 4);
  iVar9 = param_3 + iVar8;
  *(undefined4 *)((int)param_1 + param_3 * 2 + iVar3) =
       *(undefined4 *)((int)param_2 + param_3 + iVar4);
  iVar3 = param_3 + iVar2;
  *(undefined4 *)((int)param_1 + iVar7 + 4) = *(undefined4 *)((int)param_2 + iVar6 + 4);
  iVar4 = param_3 + iVar9;
  *(undefined4 *)((int)param_1 + param_3 * 2 + iVar5) =
       *(undefined4 *)((int)param_2 + param_3 + iVar6);
  iVar5 = param_3 + iVar3;
  *(undefined4 *)((int)param_1 + iVar8 + 4) = *(undefined4 *)((int)param_2 + iVar1 + 4);
  iVar6 = param_3 + iVar4;
  *(undefined4 *)((int)param_1 + param_3 * 2 + iVar7) =
       *(undefined4 *)((int)param_2 + param_3 + iVar1);
  iVar1 = param_3 + iVar5;
  *(undefined4 *)((int)param_1 + iVar9 + 4) = *(undefined4 *)((int)param_2 + iVar2 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 2 + iVar8) =
       *(undefined4 *)((int)param_2 + param_3 + iVar2);
  *(undefined4 *)((int)param_1 + iVar4 + 4) = *(undefined4 *)((int)param_2 + iVar3 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 2 + iVar9) =
       *(undefined4 *)((int)param_2 + param_3 + iVar3);
  *(undefined4 *)((int)param_1 + iVar6 + 4) = *(undefined4 *)((int)param_2 + iVar5 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 2 + iVar4) =
       *(undefined4 *)((int)param_2 + param_3 + iVar5);
  *(undefined4 *)((int)param_1 + param_3 + iVar6 + 4) = *(undefined4 *)((int)param_2 + iVar1 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 2 + iVar6) =
       *(undefined4 *)((int)param_2 + param_3 + iVar1);
  *(undefined4 *)((int)param_1 + param_3 + param_3 + iVar6 + 4) =
       *(undefined4 *)((int)param_2 + param_3 + iVar1 + 4);
  return;
}
