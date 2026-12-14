// 功能：实现 avfilter_get_video_buffer_ref_from_arrays：查询、读取或获取所需数据；调用 av_mallocz、av_free，根据条件分支处理。
// 名称：avfilter_get_video_buffer_ref_from_arrays
// 地址：0x7a12c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int * avfilter_get_video_buffer_ref_from_arrays
                (int *param_1,int *param_2,uint param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  piVar1 = (int *)av_mallocz(0x5c);
  piVar2 = (int *)av_mallocz(0x70);
  if (piVar1 == (int *)0x0 || piVar2 == (int *)0x0) {
    if ((piVar2 != (int *)0x0) && (piVar2[0x12] != 0)) {
      av_free();
    }
  }
  else {
    *piVar2 = (int)piVar1;
    piVar1[0x12] = (int)(FUN_0003b9a4 + 1);
    piVar3 = (int *)av_mallocz(0x2c);
    piVar2[0x12] = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      iVar9 = *param_1;
      iVar11 = param_1[1];
      iVar4 = param_1[2];
      piVar2[0x1a] = 0;
      iVar5 = param_1[3];
      piVar1[1] = iVar11;
      iVar8 = param_2[3];
      piVar1[2] = iVar4;
      *piVar3 = param_4;
      iVar11 = *param_2;
      iVar12 = piVar1[2];
      piVar3[1] = param_5;
      *piVar1 = iVar9;
      iVar4 = param_2[1];
      iVar10 = *piVar1;
      piVar2[0x19] = param_3 | 1;
      piVar2[0x18] = param_6;
      iVar6 = piVar1[1];
      piVar1[0x13] = param_6;
      iVar9 = param_2[2];
      piVar1[3] = iVar5;
      piVar1[0x14] = param_4;
      piVar1[0x15] = param_5;
      iVar7 = piVar1[3];
      piVar2[1] = iVar10;
      piVar2[2] = iVar6;
      piVar2[3] = iVar12;
      piVar1[9] = iVar11;
      piVar1[10] = iVar4;
      piVar1[0xb] = iVar9;
      piVar1[0xc] = iVar8;
      piVar1[0x16] = 1;
      iVar9 = piVar1[9];
      iVar4 = piVar1[10];
      iVar11 = piVar1[0xb];
      iVar5 = piVar1[0xc];
      iVar8 = piVar1[4];
      iVar6 = piVar1[5];
      iVar10 = piVar1[6];
      piVar2[4] = iVar7;
      piVar2[10] = iVar9;
      iVar7 = piVar1[7];
      iVar9 = piVar1[0xd];
      piVar2[0xb] = iVar4;
      piVar2[0xc] = iVar11;
      iVar4 = piVar1[0xe];
      iVar11 = piVar1[0xf];
      piVar2[0xd] = iVar5;
      iVar5 = piVar1[0x10];
      piVar1[8] = (int)piVar1;
      piVar2[5] = iVar8;
      piVar2[6] = iVar6;
      piVar2[7] = iVar10;
      piVar2[8] = iVar7;
      piVar2[0xe] = iVar9;
      piVar2[0xf] = iVar4;
      piVar2[0x10] = iVar11;
      piVar2[0x11] = iVar5;
      piVar2[9] = (int)(piVar2 + 1);
      piVar2[0x14] = 0;
      piVar2[0x15] = -0x80000000;
      return piVar2;
    }
  }
  av_free(piVar2);
  av_free(piVar1);
  return (int *)0x0;
}
