// 功能：实现 avfilter_graph_parse_ptr：解析输入并执行相应处理流程；调用 FUN_00041778、avfilter_inout_free、avfilter_free、av_freep、strspn，使用字符串 " \t"，并访问全局量 LAB_0004224e，根据条件分支处理。
// 名称：avfilter_graph_parse_ptr
// 地址：0x42148
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int avfilter_graph_parse_ptr
              (int param_1,char *param_2,undefined4 *param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  char *pcVar7;
  int local_64;
  char *local_44 [2];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined *local_2c [2];

  local_3c = 0;
  local_38 = 0;
  if (param_3 != (undefined4 *)0x0) {
    local_38 = *param_3;
  }
  local_34 = 0;
  if (param_4 != (undefined4 *)0x0) {
    local_34 = *param_4;
  }
  local_44[0] = param_2;
  iVar4 = FUN_00041778(local_44,param_1);
  if (iVar4 < 0) {
LAB_0004224e:
    if (param_3 == (undefined4 *)0x0) {
      avfilter_inout_free(&local_38);
    }
    else {
      *param_3 = local_38;
    }
    if (param_4 == (undefined4 *)0x0) {
      avfilter_inout_free(&local_34);
    }
    else {
      *param_4 = local_34;
    }
    avfilter_inout_free(&local_3c);
    if (-1 < iVar4) {
      return iVar4;
    }
    iVar6 = *(int *)(param_1 + 0x14);
    while (iVar6 != 0) {
      avfilter_free(**(undefined4 **)(param_1 + 8));
      iVar6 = *(int *)(param_1 + 0x14);
    }
    av_freep(param_1 + 8);
    return iVar4;
  }
  local_64 = 0;
  do {
    pcVar2 = local_44[0];
    sVar5 = strspn(local_44[0]," \n\t");
    local_44[0] = pcVar2 + sVar5;
    iVar4 = FUN_00041ac8(local_44,&local_3c,&local_34,param_5);
    if ((iVar4 < 0) ||
       (iVar4 = FUN_000417f0(&local_30,local_44,param_1,local_64,param_5), iVar4 < 0))
    goto LAB_0004224e;
    if ((*(int *)(local_30 + 0x18) == 1) && (local_3c == 0 && local_64 == 0)) {
      local_2c[0] = &DAT_00085bd4;
      iVar4 = FUN_00041ac8(local_2c,&local_3c,&local_34,param_5);
      if (iVar4 < 0) goto LAB_0004224e;
    }
    iVar4 = FUN_000419a8(local_30,&local_3c,&local_38,param_5);
    if (iVar4 < 0) goto LAB_0004224e;
    iVar4 = FUN_00041c14(local_44,&local_3c,&local_38,&local_34,param_5);
    pcVar3 = local_44[0];
    if (iVar4 < 0) goto LAB_0004224e;
    sVar5 = strspn(local_44[0]," \n\t");
    pcVar7 = pcVar3 + sVar5;
    local_44[0] = pcVar7 + 1;
    cVar1 = pcVar3[sVar5];
    if (cVar1 == ';') {
      if (local_3c != 0) {
        av_log(param_5,0x10,"Invalid filterchain containing an unlabelled output pad: \"%s\"\n",
               pcVar2);
        iVar4 = -0x16;
        goto LAB_0004224e;
      }
    }
    else if (cVar1 != ',') {
      if (cVar1 == '\0') {
        if (local_3c != 0) {
          local_2c[0] = &DAT_00085bdc;
          iVar4 = FUN_00041c14(local_2c,&local_3c,&local_38,&local_34,param_5);
        }
      }
      else {
        av_log(param_5,0x10,"Unable to parse graph description substring: \"%s\"\n",pcVar7);
        iVar4 = -0x16;
      }
      goto LAB_0004224e;
    }
    local_64 = local_64 + 1;
  } while( true );
}
