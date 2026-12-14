// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_string_new、strcmp、gettext、g_strdup_printf、g_string_printf，使用字符串 "help"，并访问全局量 DAT_00009ca8，根据条件分支处理。
// 名称：FUN_000093ac
// 地址：0x93ac
// 组件：gresource
// 反编译器：Ghidra 12.2

bool FUN_000093ac(int param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined *puVar6;
  char *local_20;
  int local_1c;
  undefined *local_14;
  char *local_10;
  undefined4 local_c;

  local_14 = (undefined *)0x0;
  puVar1 = (undefined4 *)g_string_new(0);
  local_20 = param_2;
  local_1c = param_1;
  if (param_2 != (char *)0x0) {
    iVar2 = strcmp(param_2,"help");
    if (iVar2 == 0) {
      local_c = gettext("Print help");
      local_10 = (char *)gettext("[COMMAND]");
    }
    else {
      iVar2 = strcmp(param_2,"sections");
      if (iVar2 == 0) {
        local_c = gettext("List sections containing resources in an elf FILE");
        local_10 = (char *)gettext(&DAT_00009ca8);
      }
      else {
        iVar2 = strcmp(param_2,"list");
        if (iVar2 == 0) {
          local_c = gettext(
                           "List resources\nIf SECTION is given, only list resources in this section\nIf PATH is given, only list matching resources"
                           );
          local_10 = (char *)gettext("FILE [PATH]");
          uVar3 = gettext("SECTION");
          local_14 = (undefined *)g_strdup_printf("[--section %s]",uVar3);
        }
        else {
          iVar2 = strcmp(param_2,"details");
          if (iVar2 == 0) {
            local_c = gettext(
                             "List resources with details\nIf SECTION is given, only list resources in this section\nIf PATH is given, only list matching resources\nDetails include the section, size and compression"
                             );
            local_10 = (char *)gettext("FILE [PATH]");
            uVar3 = gettext("SECTION");
            local_14 = (undefined *)g_strdup_printf("[--section %s]",uVar3);
          }
          else {
            iVar2 = strcmp(param_2,"extract");
            if (iVar2 == 0) {
              local_c = gettext("Extract a resource file to stdout");
              local_10 = (char *)gettext("FILE PATH");
              uVar3 = gettext("SECTION");
              local_14 = (undefined *)g_strdup_printf("[--section %s]",uVar3);
            }
            else {
              uVar3 = gettext("Unknown command %s\n\n");
              g_string_printf(puVar1,uVar3,param_2);
              local_1c = 0;
              local_20 = (char *)0x0;
            }
          }
        }
      }
    }
  }
  if (local_20 == (char *)0x0) {
    uVar3 = gettext(
                   "Usage:\n  gresource [--section SECTION] COMMAND [ARGS...]\n\nCommands:\n  help                      Show this information\n  sections                  List resource sections\n  list                      List resources\n  details                   List resources with details\n  extract                   Extract a resource\n\nUse \'gresource help COMMAND\' to get detailed help.\n\n"
                   );
    g_string_append(puVar1,uVar3);
  }
  else {
    uVar3 = gettext("Usage:\n  gresource %s%s%s %s\n\n%s\n\n");
    if (local_14 == (undefined *)0x0) {
      puVar5 = &DAT_00009bb0;
      puVar6 = &DAT_00009bb0;
    }
    else {
      puVar6 = &DAT_00009bac;
      puVar5 = local_14;
    }
    if (*local_10 == '\0') {
      pcVar4 = "";
    }
    else {
      pcVar4 = local_10;
    }
    g_string_append_printf(puVar1,uVar3,puVar5,puVar6,local_20,pcVar4,local_c);
    uVar3 = gettext("Arguments:\n");
    g_string_append(puVar1,uVar3);
    if (local_14 != (undefined *)0x0) {
      uVar3 = gettext("  SECTION   An (optional) elf section name\n");
      g_string_append(puVar1,uVar3);
    }
    pcVar4 = (char *)gettext("[COMMAND]");
    pcVar4 = strstr(local_10,pcVar4);
    if (pcVar4 != (char *)0x0) {
      uVar3 = gettext("  COMMAND   The (optional) command to explain\n");
      g_string_append(puVar1,uVar3);
    }
    pcVar4 = (char *)gettext(&DAT_00009ca8);
    pcVar4 = strstr(local_10,pcVar4);
    if (pcVar4 != (char *)0x0) {
      iVar2 = strcmp(local_20,"sections");
      if (iVar2 == 0) {
        uVar3 = gettext("  FILE      An elf file (a binary or a shared library)\n");
        g_string_append(puVar1,uVar3);
      }
      else {
        uVar3 = gettext(
                       "  FILE      An elf file (a binary or a shared library)\n            or a compiled resource file\n"
                       );
        g_string_append(puVar1,uVar3);
      }
    }
    pcVar4 = (char *)gettext("[PATH]");
    pcVar4 = strstr(local_10,pcVar4);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)gettext(&DAT_0000a140);
      pcVar4 = strstr(local_10,pcVar4);
      if (pcVar4 != (char *)0x0) {
        uVar3 = gettext("  PATH      A resource path\n");
        g_string_append(puVar1,uVar3);
      }
    }
    else {
      uVar3 = gettext("  PATH      An (optional) resource path (may be partial)\n");
      g_string_append(puVar1,uVar3);
    }
    g_string_append(puVar1,&DAT_0000a168);
  }
  if (local_1c == 0) {
    g_printerr(&DAT_00009ba8,*puVar1);
  }
  else {
    g_print(&DAT_0000a16c,*puVar1);
  }
  g_free(local_14);
  g_string_free(puVar1,1);
  return local_1c == 0;
}
