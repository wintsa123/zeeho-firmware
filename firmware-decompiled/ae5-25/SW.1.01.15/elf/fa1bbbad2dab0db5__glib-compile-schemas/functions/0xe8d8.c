// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_markup_parse_context_get_element_stack、strcmp、g_markup_collect_attributes、FUN_0000e314、FUN_0000e79c，使用字符串 "schemalist"，并访问全局量 DAT_00011d88，根据条件分支处理。
// 名称：FUN_0000e8d8
// 地址：0xe8d8
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

undefined4
FUN_0000e8d8(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  int local_18;
  int local_14;

  local_14 = param_5;
  local_18 = g_markup_parse_context_get_element_stack(param_1);
  if (*(int *)(local_18 + 4) == 0) {
    local_1c = (char *)0x0;
  }
  else {
    local_1c = (char *)**(undefined4 **)(local_18 + 4);
  }
  if (local_1c == (char *)0x0) {
    iVar1 = strcmp(param_2,"schemalist");
    if (iVar1 == 0) {
      uVar2 = g_markup_collect_attributes
                        (param_2,param_3,param_4,param_6,0x10002,"gettext-domain",local_14 + 0x18,0)
      ;
      return uVar2;
    }
  }
  else {
    iVar1 = strcmp(local_1c,"schemalist");
    if (iVar1 == 0) {
      iVar1 = strcmp(param_2,"schema");
      if (iVar1 == 0) {
        iVar1 = g_markup_collect_attributes
                          (param_2,param_3,param_4,param_6,1,&DAT_00011d88,&local_20,0x10001,
                           &DAT_00011d8c,&local_24,0x10001,"gettext-domain",&local_28,0x10001,
                           "extends",&local_2c,0x10001,"list-of",&local_30,0);
        uVar2 = 0;
        if (iVar1 != 0) {
          if (local_28 == 0) {
            local_28 = *(int *)(local_14 + 0x18);
          }
          uVar2 = FUN_0000e314(local_14,local_20,local_24,local_28,local_2c,local_30,param_6);
        }
        return uVar2;
      }
      iVar1 = strcmp(param_2,"enum");
      if (iVar1 == 0) {
        iVar1 = g_markup_collect_attributes
                          (param_2,param_3,param_4,param_6,1,&DAT_00011d88,&local_34,0);
        uVar2 = 0;
        if (iVar1 != 0) {
          uVar2 = FUN_0000e79c(local_14,local_34,0,param_6);
        }
        return uVar2;
      }
      iVar1 = strcmp(param_2,"flags");
      if (iVar1 == 0) {
        iVar1 = g_markup_collect_attributes
                          (param_2,param_3,param_4,param_6,1,&DAT_00011d88,&local_38,0);
        uVar2 = 0;
        if (iVar1 != 0) {
          uVar2 = FUN_0000e79c(local_14,local_38,1,param_6);
        }
        return uVar2;
      }
    }
    else {
      iVar1 = strcmp(local_1c,"schema");
      if (iVar1 == 0) {
        iVar1 = strcmp(param_2,"key");
        if (iVar1 == 0) {
          iVar1 = g_markup_collect_attributes
                            (param_2,param_3,param_4,param_6,1,&DAT_00011da8,&local_3c,0x10001,
                             &DAT_00011db0,&local_40,0x10001,&DAT_0001111c,&local_44,0x10001,"flags"
                             ,&local_48,0);
          uVar2 = 0;
          if (iVar1 != 0) {
            uVar2 = FUN_0000dc78(*(undefined4 *)(local_14 + 0x1c),*(undefined4 *)(local_14 + 8),
                                 *(undefined4 *)(local_14 + 4),local_3c,local_40,local_44,local_48,
                                 param_6);
            *(undefined4 *)(local_14 + 0x20) = uVar2;
          }
          return uVar2;
        }
        iVar1 = strcmp(param_2,"child");
        if (iVar1 == 0) {
          iVar1 = g_markup_collect_attributes
                            (param_2,param_3,param_4,param_6,1,&DAT_00011da8,&local_4c,1,"schema",
                             &local_50,0);
          uVar2 = 0;
          if (iVar1 != 0) {
            uVar2 = FUN_0000dba4(*(undefined4 *)(local_14 + 0x1c),local_4c,local_50,param_6);
          }
          return uVar2;
        }
        iVar1 = strcmp(param_2,"override");
        if (iVar1 == 0) {
          iVar1 = g_markup_collect_attributes
                            (param_2,param_3,param_4,param_6,1,&DAT_00011da8,&local_54,0x10001,
                             &DAT_00011dc0,&local_58,0x10001,"context",&local_5c,0);
          uVar2 = 0;
          if (iVar1 != 0) {
            uVar2 = FUN_0000e044(*(undefined4 *)(local_14 + 0x1c),local_14 + 0x20,local_14 + 0x28,
                                 local_54,local_58,local_5c,param_6);
          }
          return uVar2;
        }
      }
      else {
        iVar1 = strcmp(local_1c,"key");
        if (iVar1 == 0) {
          iVar1 = strcmp(param_2,"default");
          if (iVar1 == 0) {
            iVar1 = g_markup_collect_attributes
                              (param_2,param_3,param_4,param_6,0x10001,&DAT_00011dc0,&local_60,
                               0x10001,"context",&local_64,0);
            uVar2 = 0;
            if (iVar1 != 0) {
              uVar2 = FUN_0000cc28(*(undefined4 *)(local_14 + 0x20),local_60,local_64,param_6);
              *(undefined4 *)(local_14 + 0x28) = uVar2;
            }
            return uVar2;
          }
          iVar1 = strcmp(param_2,"summary");
          if ((iVar1 == 0) || (iVar1 = strcmp(param_2,"description"), iVar1 == 0)) {
            iVar1 = g_markup_collect_attributes(param_2,param_3,param_4,param_6,0,0,0);
            if (iVar1 == 0) {
              return 0;
            }
            uVar2 = g_string_new(0);
            *(undefined4 *)(local_14 + 0x28) = uVar2;
            return uVar2;
          }
          iVar1 = strcmp(param_2,"range");
          if (iVar1 == 0) {
            iVar1 = g_markup_collect_attributes
                              (param_2,param_3,param_4,param_6,0x10001,&DAT_00011dec,&local_68,
                               0x10001,&DAT_00011df0,&local_6c,0);
            uVar2 = 0;
            if (iVar1 != 0) {
              uVar2 = FUN_0000c984(*(undefined4 *)(local_14 + 0x20),local_68,local_6c,param_6);
            }
            return uVar2;
          }
          iVar1 = strcmp(param_2,"choices");
          if (iVar1 == 0) {
            iVar1 = g_markup_collect_attributes(param_2,param_3,param_4,param_6,0,0,0);
            if (iVar1 == 0) {
              return 0;
            }
            uVar2 = FUN_0000cdfc(*(undefined4 *)(local_14 + 0x20),param_6);
            return uVar2;
          }
          iVar1 = strcmp(param_2,"aliases");
          if (iVar1 == 0) {
            iVar1 = g_markup_collect_attributes(param_2,param_3,param_4,param_6,0,0,0);
            if (iVar1 == 0) {
              return 0;
            }
            uVar2 = FUN_0000d014(*(undefined4 *)(local_14 + 0x20),param_6);
            return uVar2;
          }
        }
        else {
          iVar1 = strcmp(local_1c,"choices");
          if (iVar1 == 0) {
            iVar1 = strcmp(param_2,"choice");
            if (iVar1 == 0) {
              iVar1 = g_markup_collect_attributes
                                (param_2,param_3,param_4,param_6,1,"value",&local_70,0);
              uVar2 = 0;
              if (iVar1 != 0) {
                uVar2 = FUN_0000cf28(*(undefined4 *)(local_14 + 0x20),local_70,param_6);
              }
              return uVar2;
            }
          }
          else {
            iVar1 = strcmp(local_1c,"aliases");
            if (iVar1 == 0) {
              iVar1 = strcmp(param_2,"alias");
              if (iVar1 == 0) {
                iVar1 = g_markup_collect_attributes
                                  (param_2,param_3,param_4,param_6,1,"value",&local_74,1,"target",
                                   &local_78,0);
                uVar2 = 0;
                if (iVar1 != 0) {
                  uVar2 = FUN_0000d0b4(*(undefined4 *)(local_14 + 0x20),local_74,local_78,param_6);
                }
                return uVar2;
              }
            }
            else {
              iVar1 = strcmp(local_1c,"enum");
              if (((iVar1 == 0) || (iVar1 = strcmp(local_1c,"flags"), iVar1 == 0)) &&
                 (iVar1 = strcmp(param_2,"value"), iVar1 == 0)) {
                iVar1 = g_markup_collect_attributes
                                  (param_2,param_3,param_4,param_6,1,&DAT_00011e24,&local_7c,1,
                                   "value",&local_80,0);
                uVar2 = 0;
                if (iVar1 != 0) {
                  uVar2 = FUN_0000c17c(*(undefined4 *)(local_14 + 0x24),local_7c,local_80,param_6);
                }
                return uVar2;
              }
            }
          }
        }
      }
    }
  }
  if (local_1c == (char *)0x0) {
    uVar2 = g_markup_error_quark();
    uVar3 = gettext("Element <%s> not allowed at the top level");
    uVar2 = g_set_error(param_6,uVar2,3,uVar3,param_2);
  }
  else {
    uVar2 = g_markup_error_quark();
    uVar3 = gettext("Element <%s> not allowed inside <%s>");
    uVar2 = g_set_error(param_6,uVar2,3,uVar3,param_2,local_1c);
  }
  return uVar2;
}
