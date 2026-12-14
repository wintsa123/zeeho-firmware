// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00229c4e、LAB_00229b62，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00229b24
// 地址：0x229b24
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00229b24(int param_1,undefined4 *param_2,int param_3)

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
  int iVar10;
  int iVar11;
  int iVar12;

  iVar4 = param_1 + 0x20;
  do {
    iVar6 = *(int *)(iVar4 + -0x20);
    iVar7 = *(int *)(iVar4 + -0x1c);
    iVar11 = *(int *)(iVar4 + -0x18);
    if ((iVar6 == 0) && (iVar7 == 0)) {
      iVar2 = *(int *)(iVar4 + -0x14);
      if (iVar11 != 0) goto LAB_00229c4e;
      iVar3 = *(int *)(iVar4 + -0x10);
      if (iVar2 != 0) {
        iVar9 = *(int *)(iVar4 + -0xc);
        iVar5 = *(int *)(iVar4 + -8);
        iVar12 = *(int *)(iVar4 + -4);
        iVar7 = 0;
        goto LAB_00229b62;
      }
      iVar9 = *(int *)(iVar4 + -0xc);
      if (iVar3 != 0) {
        iVar5 = *(int *)(iVar4 + -8);
        iVar12 = *(int *)(iVar4 + -4);
        iVar7 = 0;
        iVar11 = 0;
        goto LAB_00229b62;
      }
      iVar5 = *(int *)(iVar4 + -8);
      if (iVar9 != 0) {
        iVar12 = *(int *)(iVar4 + -4);
        iVar2 = 0;
        iVar7 = 0;
        iVar11 = 0;
        goto LAB_00229b62;
      }
      iVar12 = *(int *)(iVar4 + -4);
      if (iVar5 != 0) {
        iVar2 = 0;
        iVar3 = 0;
        iVar7 = 0;
        iVar11 = 0;
        goto LAB_00229b62;
      }
      if (iVar12 != 0) {
        iVar2 = 0;
        iVar3 = 0;
        iVar7 = 0;
        iVar9 = 0;
        iVar11 = 0;
        goto LAB_00229b62;
      }
      *param_2 = 0;
      param_2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      param_2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      param_2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    }
    else {
      iVar2 = *(int *)(iVar4 + -0x14);
LAB_00229c4e:
      iVar3 = *(int *)(iVar4 + -0x10);
      iVar9 = *(int *)(iVar4 + -0xc);
      iVar5 = *(int *)(iVar4 + -8);
      iVar12 = *(int *)(iVar4 + -4);
LAB_00229b62:
      iVar8 = iVar12 - iVar5;
      iVar1 = iVar2 + ((iVar7 * 4 - iVar2) + 4 >> 3);
      iVar5 = iVar5 + iVar12;
      iVar12 = iVar1 - iVar11;
      iVar1 = iVar1 + iVar11;
      iVar7 = iVar7 + ((iVar2 * -4 - iVar7) + 4 >> 3);
      iVar11 = iVar1 + (iVar1 + iVar8 * 2 + 2 >> 2);
      iVar8 = ((iVar1 * 2 - iVar8) + 2 >> 2) - iVar8;
      iVar1 = iVar6 + iVar7;
      iVar6 = iVar6 - iVar7;
      iVar10 = iVar12 + (iVar12 + iVar5 * 2 + 2 >> 2);
      iVar7 = iVar1 + iVar3 + iVar9;
      iVar2 = iVar6 + (iVar3 - iVar9);
      iVar5 = ((iVar12 * 2 - iVar5) + 2 >> 2) - iVar5;
      iVar1 = iVar1 - (iVar3 + iVar9);
      iVar6 = iVar6 - (iVar3 - iVar9);
      *(short *)param_2 = (short)(iVar7 + iVar11 + 1 >> 1);
      *(short *)((int)param_2 + 6) = (short)((iVar7 - iVar11) + 1 >> 1);
      *(short *)((int)param_2 + 2) = (short)(iVar1 + iVar8 + 1 >> 1);
      *(short *)(param_2 + 1) = (short)((iVar1 - iVar8) + 1 >> 1);
      *(short *)(param_2 + 2) = (short)(iVar2 + iVar10 + 1 >> 1);
      *(short *)((int)param_2 + 0xe) = (short)((iVar2 - iVar10) + 1 >> 1);
      *(short *)((int)param_2 + 10) = (short)(iVar6 + iVar5 + 1 >> 1);
      *(short *)(param_2 + 3) = (short)((iVar6 - iVar5) + 1 >> 1);
    }
    iVar4 = iVar4 + 0x20;
    param_2 = (undefined4 *)((int)param_2 + param_3 * 2);
    if (param_1 + 0x120 == iVar4) {
      return;
    }
  } while( true );
}
