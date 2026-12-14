// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、setlocale、textdomain、bindtextdomain、bind_textdomain_codeset，使用字符串 "targetdir"，并访问全局量 DAT_0001adf8，根据条件分支处理。
// 名称：FUN_000105e4
// 地址：0x105e4
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

undefined4 FUN_000105e4(int param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_f8;
  int local_f4;
  char *local_f0 [3];
  undefined4 local_e4;
  int *local_e0;
  char *local_dc;
  char *local_d8;
  char *local_d4;
  undefined4 *local_c4;
  char *local_c0;
  char *local_b8;
  int *local_a8;
  char *local_a4;
  char *local_9c;
  undefined4 *local_8c;
  char *local_88;
  char *local_80;
  undefined4 local_78;
  undefined4 local_74;
  int *local_70;
  int local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;

  local_3c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_14 = 0;
  local_f8 = param_2;
  local_f4 = param_1;
  memset(local_f0,0,0xa8);
  local_f0[0] = "targetdir";
  local_e4 = 4;
  local_e0 = &local_3c;
  local_dc = "where to store the gschemas.compiled file";
  local_d8 = "DIRECTORY";
  local_d4 = "strict";
  local_c4 = &local_44;
  local_c0 = "Abort on any errors in schemas";
  local_b8 = "dry-run";
  local_a8 = &local_40;
  local_a4 = "Do not write the gschema.compiled file";
  local_9c = "allow-any-name";
  local_8c = &DAT_0001adf8;
  local_88 = "Do not enforce key name restrictions";
  local_80 = "schema-file";
  local_78 = 1;
  local_74 = 6;
  local_70 = &local_48;
  setlocale(6,"");
  textdomain("glib20");
  bindtextdomain("glib20",
                 "/home/cj.xu/3_6_master/linux/sdk/prebuiltsrc/thirdparty/glib-2.40.2/_install/usr/local/share/locale"
                );
  bind_textdomain_codeset("glib20","UTF-8");
  local_18 = g_option_context_new("DIRECTORY");
  g_option_context_set_translation_domain(local_18,"glib20");
  g_option_context_set_summary
            (local_18,
             "Compile all GSettings schema files into a schema cache.\nSchema files are required to have the extension .gschema.xml,\nand the cache file is called gschemas.compiled."
            );
  g_option_context_add_main_entries(local_18,local_f0,"glib20");
  local_38 = 0;
  iVar2 = g_option_context_parse(local_18,&local_f4,&local_f8,&local_38);
  if (iVar2 == 0) {
    fprintf(stderr,"%s\n",*(undefined4 *)(local_38 + 8));
    uVar4 = 1;
  }
  else {
    g_option_context_free(local_18);
    pFVar1 = stderr;
    if ((local_48 == 0) && (local_f4 != 2)) {
      pcVar3 = (char *)gettext("You should give exactly one directory name\n");
      fprintf(pFVar1,pcVar3);
      uVar4 = 1;
    }
    else {
      local_1c = *(int *)(local_f8 + 4);
      if (local_3c == 0) {
        local_3c = local_1c;
      }
      local_20 = g_build_filename(local_3c,"gschemas.compiled",0);
      if (local_48 == 0) {
        local_24 = g_ptr_array_new();
        local_28 = g_ptr_array_new();
        local_2c = g_dir_open(local_1c,0,&local_38);
        if (local_2c == 0) {
          fprintf(stderr,"%s\n",*(undefined4 *)(local_38 + 8));
          return 1;
        }
        while (local_30 = g_dir_read_name(local_2c), pFVar1 = stdout, local_30 != 0) {
          iVar2 = g_str_has_suffix(local_30,".gschema.xml");
          if ((iVar2 == 0) && (iVar2 = g_str_has_suffix(local_30,".enums.xml"), iVar2 == 0)) {
            iVar2 = g_str_has_suffix(local_30,".gschema.override");
            if (iVar2 != 0) {
              uVar4 = g_build_filename(local_1c,local_30,0);
              g_ptr_array_add(local_28,uVar4);
            }
          }
          else {
            uVar4 = g_build_filename(local_1c,local_30,0);
            g_ptr_array_add(local_24,uVar4);
          }
        }
        if (*(int *)(local_24 + 4) == 0) {
          pcVar3 = (char *)gettext("No schema files found: ");
          fprintf(pFVar1,pcVar3);
          iVar2 = g_unlink(local_20);
          pFVar1 = stdout;
          if (iVar2 == 0) {
            pcVar3 = (char *)gettext("removed existing output file.\n");
            fprintf(pFVar1,pcVar3);
          }
          else {
            pcVar3 = (char *)gettext("doing nothing.\n");
            fprintf(pFVar1,pcVar3);
          }
          return 0;
        }
        g_ptr_array_sort(local_24,FUN_0000feec);
        g_ptr_array_add(local_24,0);
        g_ptr_array_sort(local_28,FUN_0000feec);
        g_ptr_array_add(local_28,0);
        local_48 = g_ptr_array_free(local_24,0);
        local_14 = g_ptr_array_free(local_28,0);
      }
      local_34 = FUN_0000fad0(local_48,local_44);
      if (local_34 == 0) {
        g_free(local_20);
        uVar4 = 1;
      }
      else if ((local_14 == 0) || (iVar2 = FUN_0000ff70(local_34,local_14,local_44), iVar2 != 0)) {
        if ((local_40 == 0) && (iVar2 = FUN_0000fa50(local_34,local_20,&local_38), iVar2 == 0)) {
          fprintf(stderr,"%s\n",*(undefined4 *)(local_38 + 8));
          g_free(local_20);
          uVar4 = 1;
        }
        else {
          g_free(local_20);
          uVar4 = 0;
        }
      }
      else {
        g_free(local_20);
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}
