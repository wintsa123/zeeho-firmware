// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_markup_error_quark、gettext、g_set_error_literal、g_set_error、hyphen，使用字符串 "empty names are not permitted"，并访问全局量 DAT_0001adf8，根据条件分支处理。
// 名称：FUN_0000d7a0
// 地址：0xd7a0
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

undefined4 FUN_0000d7a0(byte *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_14;

  if (*param_1 == 0) {
    uVar1 = g_markup_error_quark();
    uVar2 = gettext("empty names are not permitted");
    g_set_error_literal(param_2,uVar1,5,uVar2);
    uVar1 = 0;
  }
  else if (DAT_0001adf8 == 0) {
    if ((*(ushort *)(g_ascii_table + (uint)*param_1 * 2) & 0x20) == 0) {
      uVar1 = g_markup_error_quark();
      uVar2 = gettext("invalid name \'%s\': names must begin with a lowercase letter");
      g_set_error(param_2,uVar1,5,uVar2,param_1);
      uVar1 = 0;
    }
    else {
      for (local_14 = 1; param_1[local_14] != 0; local_14 = local_14 + 1) {
        if (((param_1[local_14] != 0x2d) &&
            ((*(ushort *)(g_ascii_table + (uint)param_1[local_14] * 2) & 0x20) == 0)) &&
           ((*(ushort *)(g_ascii_table + (uint)param_1[local_14] * 2) & 8) == 0)) {
          uVar1 = g_markup_error_quark();
          uVar2 = gettext(
                         "invalid name \'%s\': invalid character \'%c\'; only lowercase letters, numbers and hyphen (\'-\') are permitted."
                         );
          g_set_error(param_2,uVar1,5,uVar2,param_1,param_1[local_14]);
          return 0;
        }
        if ((param_1[local_14] == 0x2d) && (param_1[local_14 + 1] == 0x2d)) {
          uVar1 = g_markup_error_quark();
          uVar2 = gettext("invalid name \'%s\': two successive hyphens (\'--\') are not permitted.")
          ;
          g_set_error(param_2,uVar1,5,uVar2,param_1);
          return 0;
        }
      }
      if (param_1[local_14 + -1] == 0x2d) {
        uVar1 = g_markup_error_quark();
        uVar2 = gettext("invalid name \'%s\': the last character may not be a hyphen (\'-\').");
        g_set_error(param_2,uVar1,5,uVar2,param_1);
        uVar1 = 0;
      }
      else if (local_14 < 0x401) {
        uVar1 = 1;
      }
      else {
        uVar1 = g_markup_error_quark();
        uVar2 = gettext("invalid name \'%s\': maximum length is 1024");
        g_set_error(param_2,uVar1,5,uVar2,param_1);
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
