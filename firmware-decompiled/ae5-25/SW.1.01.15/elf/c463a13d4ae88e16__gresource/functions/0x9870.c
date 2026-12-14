// 功能：内部函数：作为内部辅助例程执行数据处理；调用 setlocale、textdomain、bindtextdomain、bind_textdomain_codeset、FUN_000093ac，使用字符串 "glib20"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00009870
// 地址：0x9870
// 组件：gresource
// 反编译器：Ghidra 12.2

undefined4 FUN_00009870(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_20;
  int local_1c;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = 0;
  setlocale(6,"");
  textdomain("glib20");
  bindtextdomain("glib20",
                 "/home/cj.xu/3_6_master/linux/sdk/prebuiltsrc/thirdparty/glib-2.40.2/_install/usr/local/share/locale"
                );
  bind_textdomain_codeset("glib20","UTF-8");
  if (param_1 < 2) {
    uVar1 = FUN_000093ac(0,0);
  }
  else {
    local_20 = param_2;
    local_1c = param_1;
    if ((3 < param_1) && (iVar2 = strcmp(*(char **)(param_2 + 4),"--section"), iVar2 == 0)) {
      local_c = *(undefined4 *)(param_2 + 8);
      local_20 = param_2 + 8;
      local_1c = param_1 + -2;
    }
    iVar2 = strcmp(*(char **)(local_20 + 4),"help");
    if (iVar2 == 0) {
      uVar1 = FUN_000093ac(1,*(undefined4 *)(local_20 + 8));
    }
    else {
      if ((local_1c == 4) && (iVar2 = strcmp(*(char **)(local_20 + 4),"extract"), iVar2 == 0)) {
        local_14 = FUN_0000933c;
      }
      else if ((local_1c == 3) && (iVar2 = strcmp(*(char **)(local_20 + 4),"sections"), iVar2 == 0))
      {
        local_14 = FUN_0000923c;
      }
      else if (((local_1c == 3) || (local_1c == 4)) &&
              (iVar2 = strcmp(*(char **)(local_20 + 4),"list"), iVar2 == 0)) {
        local_14 = FUN_000092a0;
        local_10 = 0;
      }
      else {
        if (((local_1c != 3) && (local_1c != 4)) ||
           (iVar2 = strcmp(*(char **)(local_20 + 4),"details"), iVar2 != 0)) {
          uVar1 = FUN_000093ac(0,*(undefined4 *)(local_20 + 4));
          return uVar1;
        }
        local_14 = FUN_000092a0;
        local_10 = 1;
      }
      if (local_1c < 4) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)(local_20 + 0xc);
      }
      (*local_14)(*(undefined4 *)(local_20 + 8),local_c,uVar1,local_10);
      uVar1 = 0;
    }
  }
  return uVar1;
}
