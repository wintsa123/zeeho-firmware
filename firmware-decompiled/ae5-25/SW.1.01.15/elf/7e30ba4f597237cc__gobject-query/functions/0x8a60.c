// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_type_children、g_fprintf、g_type_name、strlen、fputc，使用字符串 "%s%s "，并访问全局量 DAT_00011878，根据条件分支处理。
// 名称：FUN_00008a60
// 地址：0x8a60
// 组件：gobject-query
// 反编译器：Ghidra 12.2

void FUN_00008a60(int param_1,int param_2,undefined4 param_3)

{
  FILE *pFVar1;
  int *piVar2;
  undefined4 uVar3;
  char *__s;
  size_t sVar4;
  undefined *puVar5;
  int *local_1c;
  undefined4 local_18;
  uint local_14;

  if (param_1 != 0) {
    piVar2 = (int *)g_type_children(param_1,0);
    if (param_1 != DAT_00011878) {
      for (local_14 = 0; local_14 < DAT_00011858; local_14 = local_14 + 1) {
        g_fprintf(DAT_00011874,"%s%s\n",param_3,&DAT_00009444);
      }
    }
    pFVar1 = DAT_00011874;
    if (param_2 == 0) {
      if (param_1 == DAT_00011878) {
        puVar5 = &DAT_0000944c;
      }
      else {
        puVar5 = &DAT_00009448;
      }
    }
    else {
      puVar5 = &UNK_00009450;
    }
    uVar3 = g_type_name(param_1);
    g_fprintf(pFVar1,"%s%s%s%s",param_3,puVar5,&DAT_00009460,uVar3);
    __s = (char *)g_type_name(param_1);
    for (local_14 = strlen(__s); sVar4 = strlen(DAT_00011870), local_14 <= sVar4;
        local_14 = local_14 + 1) {
      fputc(0x5f,DAT_00011874);
    }
    fputc(10,DAT_00011874);
    if ((piVar2 != (int *)0x0) && (DAT_0001185c != 0)) {
      if (param_2 == 0) {
        local_18 = g_strconcat(param_3,&DAT_0000944c,DAT_00011870,0);
      }
      else {
        local_18 = g_strconcat(param_3,&DAT_00009444,DAT_00011870,0);
      }
      for (local_1c = piVar2; *local_1c != 0; local_1c = local_1c + 1) {
        FUN_00008a60(*local_1c,local_1c[1],local_18);
      }
      g_free(local_18);
    }
    g_free(piVar2);
  }
  return;
}
