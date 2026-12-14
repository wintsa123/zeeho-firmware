// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gst_discoverer_info_get_duration、FUN_0000c150、g_print、gst_discoverer_info_get_seekable、gst_discoverer_info_get_tags，使用字符串 "%*sDuration: %u:%02u:%02u.%09u "，并访问全局量 DAT_0000ce20，根据条件分支处理。
// 名称：FUN_0000b628
// 地址：0xb628
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b628(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;

  lVar7 = gst_discoverer_info_get_duration(param_1);
  if (lVar7 == -1) {
    uVar1 = 0xffffffff00000063;
    uVar8 = 0xffffffffffffffff;
  }
  else {
    uVar8 = gst_discoverer_info_get_duration(param_1);
    uVar8 = FUN_0000c150((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x30b8a000,0x346);
    uVar1 = uVar8;
  }
  lVar7 = gst_discoverer_info_get_duration
                    (param_1,(int)((ulonglong)uVar1 >> 0x20),(int)uVar8,
                     (int)((ulonglong)uVar8 >> 0x20));
  if (lVar7 == -1) {
    uVar3 = 99;
  }
  else {
    uVar8 = gst_discoverer_info_get_duration(param_1);
    uVar8 = FUN_0000c150((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0xf8475800,0xd);
    FUN_0000c150((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x3c,0);
    uVar3 = extraout_r2;
  }
  lVar7 = gst_discoverer_info_get_duration(param_1);
  if (lVar7 == -1) {
    uVar6 = 99;
  }
  else {
    uVar8 = gst_discoverer_info_get_duration(param_1);
    uVar8 = FUN_0000c150((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),1000000000,0);
    FUN_0000c150((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x3c,0);
    uVar6 = extraout_r2_00;
  }
  lVar7 = gst_discoverer_info_get_duration(param_1);
  if (lVar7 == -1) {
    uVar4 = 999999999;
  }
  else {
    uVar8 = gst_discoverer_info_get_duration(param_1);
    FUN_0000c150((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),1000000000,0);
    uVar4 = extraout_r2_01;
  }
  g_print("%*sDuration: %u:%02u:%02u.%09u\n",param_2 + 1,&DAT_0000ce20,(int)uVar1,uVar3,uVar6,uVar4)
  ;
  iVar2 = gst_discoverer_info_get_seekable(param_1);
  if (iVar2 == 0) {
    puVar5 = &DAT_0000cf90;
  }
  else {
    puVar5 = &DAT_0000cf8c;
  }
  g_print("%*sSeekable: %s\n",param_2 + 1,&DAT_0000ce20,puVar5,uVar3,uVar6,uVar4);
  iVar2 = gst_discoverer_info_get_tags(param_1);
  if (iVar2 != 0) {
    g_print("%*sTags: \n",param_2 + 1,&DAT_0000ce20,param_2 + 1,uVar3,uVar6,uVar4);
    gst_tag_list_foreach(iVar2,FUN_0000a6f8,param_2 + 2);
  }
  if ((DAT_00015790 != 0) && (iVar2 = gst_discoverer_info_get_toc(param_1), iVar2 != 0)) {
    g_print("%*sTOC: \n",param_2 + 1,&DAT_0000ce20);
    uVar3 = gst_toc_get_entries(iVar2);
    g_list_foreach(uVar3,FUN_0000b284,param_2 + 5);
  }
  return;
}
