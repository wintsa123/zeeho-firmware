// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl_msnprintf、strncpy、strcpy，使用字符串 "%s%s%s%s"，并访问全局量 DAT_00076d34，根据条件分支处理。
// 名称：FUN_000559bc
// 地址：0x559bc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_000559bc(char *param_1,undefined1 *param_2)

{
  char *pcVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  char *local_fc;
  char *local_f4;
  undefined1 auStack_f0 [204];

  puVar8 = DAT_00076d34;
  if (DAT_00076d34 == &DAT_00074dbc) {
    puVar8 = DAT_00076d38;
  }
  puVar6 = &DAT_00076f80;
  if (DAT_00077048 != puVar8) {
    DAT_00076f80 = 0;
    puVar7 = (undefined1 *)0x0;
    DAT_00077048 = puVar8;
    if (DAT_00076d38 != (undefined *)0x0) {
      local_fc = "(";
      local_f4 = "";
      puVar8 = DAT_00076d38;
      puVar9 = &DAT_00076d3c;
      while( true ) {
        puVar2 = DAT_00077048;
        iVar3 = (**(code **)(puVar8 + 0x18))(auStack_f0,200);
        if (iVar3 != 0) {
          puVar5 = &DAT_0005e164;
          if (puVar6 == &DAT_00076f80) {
            puVar5 = &DAT_00061b48;
          }
          pcVar4 = local_fc;
          pcVar1 = ")";
          if (puVar2 == puVar8) {
            pcVar4 = local_f4;
            pcVar1 = local_f4;
          }
          iVar3 = curl_msnprintf(puVar6,(int)&DAT_00077048 - (int)puVar6,"%s%s%s%s",puVar5,pcVar4,
                                 auStack_f0,pcVar1);
          puVar6 = puVar6 + iVar3;
        }
        puVar8 = (undefined *)*puVar9;
        if (puVar8 == (undefined *)0x0) break;
        puVar9 = puVar9 + 1;
      }
      puVar7 = puVar6 + -0x76f80;
    }
    DAT_0007704c = puVar7;
  }
  puVar6 = DAT_0007704c;
  puVar7 = (undefined1 *)0x0;
  if (param_2 != (undefined1 *)0x0) {
    if (param_2 <= DAT_0007704c) {
      param_2 = param_2 + -1;
      strncpy(param_1,&DAT_00076f80,(size_t)param_2);
      param_1[(int)param_2] = '\0';
      return param_2;
    }
    strcpy(param_1,&DAT_00076f80);
    puVar7 = puVar6;
  }
  return puVar7;
}
