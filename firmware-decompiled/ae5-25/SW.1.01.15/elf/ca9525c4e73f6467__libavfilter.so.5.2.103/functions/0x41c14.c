// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_get_token、av_log、Bad、av_freep、av_free，使用字符串 "Bad (empty?) label found in the following: "%…"，并访问全局量 DAT_00085be0，根据条件分支处理。
// 名称：FUN_00041c14
// 地址：0x41c14
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00041c14(undefined4 *param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  char *local_34;
  undefined4 *local_30;
  char *local_2c [2];

  pcVar5 = (char *)*param_1;
  if (*pcVar5 == '[') {
    iVar7 = 0;
    do {
      *param_1 = pcVar5 + 1;
      local_2c[0] = (char *)av_get_token(param_1,&DAT_00085be0);
      if (*local_2c[0] == '\0') {
        av_log(param_5,0x10,"Bad (empty?) label found in the following: \"%s\".\n",pcVar5);
LAB_00041c72:
        av_freep(local_2c);
        pcVar5 = (char *)*param_2;
        pcVar3 = local_2c[0];
        if (local_2c[0] == (char *)0x0) {
          return -0x16;
        }
      }
      else {
        pcVar3 = (char *)*param_1;
        *param_1 = pcVar3 + 1;
        if (*pcVar3 != ']') {
          av_log(param_5,0x10,"Mismatched \'[\' found in the following: \"%s\".\n",pcVar5);
          goto LAB_00041c72;
        }
        pcVar5 = (char *)*param_2;
        pcVar3 = local_2c[0];
      }
      local_34 = pcVar3;
      local_2c[0] = pcVar5;
      if (pcVar5 == (char *)0x0) {
        av_log(param_5,0x10,"No output pad can be associated to link label \'%s\'.\n",pcVar3);
        av_free(local_34);
        return -0x16;
      }
      *param_2 = *(int *)(pcVar5 + 0xc);
      piVar8 = param_3;
      for (puVar6 = (undefined4 *)*param_3; puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[3]) {
        if (((char *)*puVar6 != (char *)0x0) && (iVar1 = strcmp((char *)*puVar6,pcVar3), iVar1 == 0)
           ) {
          iVar11 = puVar6[1];
          uVar4 = puVar6[2];
          *piVar8 = puVar6[3];
          puVar6[3] = 0;
          iVar9 = *(int *)(local_2c[0] + 4);
          uVar10 = *(undefined4 *)(local_2c[0] + 8);
          local_30 = puVar6;
          iVar1 = avfilter_link(iVar9,uVar10,iVar11);
          if ((iVar1 != 0) &&
             (av_log(param_5,0x10,"Cannot create the link %s:%d -> %s:%d\n",
                     **(undefined4 **)(iVar9 + 4),uVar10,**(undefined4 **)(iVar11 + 4),uVar4),
             iVar1 < 0)) {
            av_free(local_34);
            return iVar1;
          }
          av_freep(local_30);
          av_freep(&local_34);
          av_freep(&local_30);
          av_freep(local_2c);
          goto LAB_00041ccc;
        }
        piVar8 = puVar6 + 3;
      }
      local_30 = (undefined4 *)0x0;
      iVar1 = *param_4;
      *(char **)pcVar5 = pcVar3;
      *(int *)(pcVar5 + 0xc) = iVar1;
      *param_4 = (int)pcVar5;
LAB_00041ccc:
      pcVar3 = (char *)*param_1;
      iVar7 = iVar7 + 1;
      sVar2 = strspn(pcVar3," \n\t");
      pcVar5 = pcVar3 + sVar2;
      *param_1 = pcVar5;
    } while (pcVar3[sVar2] == '[');
  }
  else {
    iVar7 = 0;
  }
  return iVar7;
}
