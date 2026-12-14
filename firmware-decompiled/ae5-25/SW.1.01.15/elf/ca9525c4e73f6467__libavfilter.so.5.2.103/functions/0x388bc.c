// 功能：实现 avfilter_link：处理相关业务逻辑；调用 av_mallocz、av_get_media_type_string、av_log、d，使用字符串 "Media type mismatch between the \'%s\' filter…"，并访问全局量 DAT_00083264，根据条件分支处理。
// 名称：avfilter_link
// 地址：0x388bc
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 avfilter_link(int param_1,uint param_2,int param_3,uint param_4)

{
  int *piVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  if ((((param_2 < *(uint *)(param_1 + 0x28)) && (param_4 < *(uint *)(param_3 + 0x18))) &&
      (*(int *)(*(int *)(param_1 + 0x20) + param_2 * 4) == 0)) &&
     (*(int *)(*(int *)(param_3 + 0x10) + param_4 * 4) == 0)) {
    iVar8 = param_4 * 0x3c;
    if (*(int *)(*(int *)(param_1 + 0x1c) + param_2 * 0x3c + 4) ==
        *(int *)(*(int *)(param_3 + 0xc) + iVar8 + 4)) {
      piVar1 = (int *)av_mallocz(0xa8);
      if (piVar1 == (int *)0x0) {
        uVar4 = 0xfffffff4;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x1c) + param_2 * 0x3c;
        iVar10 = *(int *)(param_1 + 0x20);
        iVar9 = *(int *)(iVar6 + 4);
        *(int **)(*(int *)(param_3 + 0x10) + param_4 * 4) = piVar1;
        iVar5 = *(int *)(param_3 + 0xc);
        *(int **)(iVar10 + param_2 * 4) = piVar1;
        piVar1[4] = iVar9;
        *piVar1 = param_1;
        piVar1[1] = iVar6;
        piVar1[2] = param_3;
        piVar1[3] = iVar5 + iVar8;
        piVar1[0xd] = -1;
        uVar4 = 0;
      }
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 8);
      puVar2 = (undefined *)av_get_media_type_string();
      if (puVar2 == (undefined *)0x0) {
        puVar2 = &DAT_00083264;
      }
      uVar7 = *(undefined4 *)(param_3 + 8);
      puVar3 = (undefined *)
               av_get_media_type_string(*(undefined4 *)(iVar8 + *(int *)(param_3 + 0xc) + 4));
      if (puVar3 == (undefined *)0x0) {
        puVar3 = &DAT_00083264;
      }
      av_log(param_1,0x10,
             "Media type mismatch between the \'%s\' filter output pad %d (%s) and the \'%s\' filter input pad %d (%s)\n"
             ,uVar4,param_2,puVar2,uVar7,param_4,puVar3);
      uVar4 = 0xffffffea;
    }
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
