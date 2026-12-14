// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_feof、avio_seek、avio_r8、av_log、avio_rb16，使用字符串 "DATA tag in middle of chunk, file may be brok…"，并访问全局量 LAB_0007cfa6，根据条件分支处理。
// 名称：FUN_0007cf78
// 地址：0x7cf78
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0007cf78(int param_1,undefined8 *param_2,undefined4 *param_3,int *param_4,longlong *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  undefined8 uVar11;

  iVar9 = *(int *)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  iVar8 = -1;
LAB_0007cfa6:
  iVar1 = avio_feof(uVar7);
  do {
    if (iVar1 != 0) {
      return -1;
    }
    lVar10 = avio_seek(uVar7,1,0,0,1);
    iVar1 = *(int *)(iVar9 + 0xc);
    *param_5 = lVar10 + -3;
    if (iVar1 < 1) {
      iVar1 = avio_r8(uVar7);
      iVar8 = iVar8 * 0x100 + iVar1;
      if (iVar8 != 0x494e4458) {
        if (iVar8 == 0x44415441) {
          av_log(param_1,0x18,"DATA tag in middle of chunk, file may be broken.\n");
        }
        else if (iVar8 - 0xdU < 0xfff3) {
          iVar1 = iVar8 + -0xc;
          iVar3 = avio_rb16(uVar7);
          iVar8 = -1;
          uVar2 = avio_rb32(uVar7);
          *(undefined4 *)((int)param_2 + 4) = 0;
          *(undefined4 *)param_2 = uVar2;
          avio_r8(uVar7);
          uVar2 = avio_r8(uVar7);
          *param_3 = uVar2;
          goto LAB_0007cfe6;
        }
        goto LAB_0007cfa6;
      }
      uVar11 = avio_rb32(uVar7);
      iVar6 = (int)uVar11;
      avio_skip(uVar7,(int)((ulonglong)uVar11 >> 0x20),2,0);
      uVar11 = avio_rb32(uVar7);
      iVar3 = (int)((ulonglong)uVar11 >> 0x20);
      iVar5 = (int)uVar11 * 0xe + 0x14;
      iVar1 = iVar5;
      if ((iVar6 != 0x14) && (iVar1 = iVar6, iVar6 != iVar5)) {
        av_log(param_1,0x18,"Index size %d (%d pkts) is wrong, should be %d.\n",iVar6,(int)uVar11,
               iVar5);
        iVar3 = extraout_r1;
      }
      iVar1 = iVar1 + -0xe;
      if (iVar1 < 0) goto LAB_0007cfa6;
    }
    else {
      iVar3 = *(int *)(iVar9 + 8);
      *param_2 = 0x8000000000000000;
      *param_3 = 0;
LAB_0007cfe6:
      if (*(int *)(param_1 + 0x18) != 0) {
        piVar4 = (int *)(*(int *)(param_1 + 0x1c) + -4);
        iVar6 = 0;
        do {
          piVar4 = piVar4 + 1;
          if (*(int *)(*piVar4 + 4) == iVar3) {
            *param_4 = iVar6;
            return iVar1;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != *(int *)(param_1 + 0x18));
      }
    }
    avio_skip(uVar7,iVar3,iVar1,iVar1 >> 0x1f);
    *(undefined4 *)(iVar9 + 0xc) = 0;
    iVar1 = avio_feof(uVar7);
  } while( true );
}
