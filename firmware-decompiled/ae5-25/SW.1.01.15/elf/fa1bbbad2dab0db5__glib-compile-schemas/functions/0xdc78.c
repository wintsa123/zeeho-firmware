// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000d7a0、g_hash_table_lookup、g_markup_error_quark、gettext、g_set_error，使用字符串 "<key name=\'%s\'> shadows <key name=\'%s\'> i…"，并访问全局量 DAT_00011038，根据条件分支处理。
// 名称：FUN_0000dc78
// 地址：0xdc78
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

undefined4
FUN_0000dc78(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined *param_5,int param_6,int param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *local_1c;
  undefined4 local_18;
  int *local_14;

  if (param_1[4] == 0) {
    iVar3 = FUN_0000d7a0(param_4,param_8);
    if (iVar3 == 0) {
      uVar1 = 0;
    }
    else {
      iVar3 = g_hash_table_lookup(param_1[5],param_4);
      if (iVar3 == 0) {
        for (local_14 = param_1; local_14 != (int *)0x0; local_14 = (int *)*local_14) {
          if (((*local_14 != 0) &&
              (iVar3 = g_hash_table_lookup(*(undefined4 *)(*local_14 + 0x14),param_4), iVar3 != 0))
             && (*(int *)(iVar3 + 0x38) == 0)) {
            uVar1 = g_markup_error_quark();
            uVar2 = gettext(
                           "<key name=\'%s\'> shadows <key name=\'%s\'> in <schema id=\'%s\'>; use <override> to modify value"
                           );
            g_set_error(param_8,uVar1,5,uVar2,param_4,param_4,local_14[3]);
            return 0;
          }
        }
        if ((char)((param_5 != (undefined *)0x0) + (param_6 != 0) + (param_7 != 0)) == '\x01') {
          if (param_5 == (undefined *)0x0) {
            if (param_6 == 0) {
              local_1c = (undefined4 *)g_hash_table_lookup(param_3,param_7);
            }
            else {
              local_1c = (undefined4 *)g_hash_table_lookup(param_2,param_6);
            }
            if (local_1c == (undefined4 *)0x0) {
              uVar1 = g_markup_error_quark();
              uVar2 = gettext("<%s id=\'%s\'> not (yet) defined.");
              if (param_7 == 0) {
                pcVar4 = "enum";
                param_7 = param_6;
              }
              else {
                pcVar4 = "flags";
              }
              g_set_error(param_8,uVar1,5,uVar2,pcVar4,param_7);
              return 0;
            }
            if (param_7 == 0) {
              param_5 = &DAT_00011038;
            }
            else {
              param_5 = &DAT_00011034;
            }
            local_18 = *local_1c;
          }
          else {
            iVar3 = g_variant_type_string_is_valid(param_5);
            if (iVar3 == 0) {
              uVar1 = g_markup_error_quark();
              uVar2 = gettext("invalid GVariant type string \'%s\'");
              g_set_error(param_8,uVar1,5,uVar2,param_5);
              return 0;
            }
            local_18 = 0;
          }
          uVar1 = FUN_0000c48c(param_5,param_1[2],param_6 != 0,param_7 != 0,local_18);
          iVar3 = param_1[5];
          uVar2 = g_strdup(param_4);
          g_hash_table_insert(iVar3,uVar2,uVar1);
        }
        else {
          uVar1 = g_markup_error_quark();
          uVar2 = gettext(
                         "exactly one of \'type\', \'enum\' or \'flags\' must be specified as an attribute to <key>"
                         );
          g_set_error(param_8,uVar1,6,uVar2);
          uVar1 = 0;
        }
      }
      else {
        uVar1 = g_markup_error_quark();
        uVar2 = gettext("<key name=\'%s\'> already specified");
        g_set_error(param_8,uVar1,5,uVar2,param_4);
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = g_markup_error_quark();
    uVar2 = gettext("cannot add keys to a \'list-of\' schema");
    g_set_error_literal(param_8,uVar1,5,uVar2);
    uVar1 = 0;
  }
  return uVar1;
}
