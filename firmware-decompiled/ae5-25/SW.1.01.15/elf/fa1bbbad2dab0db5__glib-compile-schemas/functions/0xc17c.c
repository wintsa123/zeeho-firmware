// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_markup_error_quark、g_set_error、g_ascii_strtoll、SBORROW4、FUN_0000bf10，使用字符串 "nick must be a minimum of 2 characters"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000c17c
// 地址：0xc17c
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000c17c(undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  char *local_14;
  undefined8 local_10;

  if ((*param_2 == '\0') || (param_2[1] == '\0')) {
    uVar1 = g_markup_error_quark();
    g_set_error(param_4,uVar1,5,"nick must be a minimum of 2 characters");
  }
  else {
    local_10 = g_ascii_strtoll(param_3,&local_14,0);
    iVar3 = (int)((ulonglong)local_10 >> 0x20);
    uVar2 = (uint)local_10;
    if ((*local_14 == '\0') && (param_1[1] == 0)) {
      if (((int)-(iVar3 + (uint)(0x7fffffff < uVar2)) < 0 ==
           (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(0x7fffffff < uVar2)))) &&
         ((int)(iVar3 - ((uVar2 < 0x80000000) - 1)) < 0 ==
          (SBORROW4(iVar3,-1) != SBORROW4(iVar3 + 1,(uint)(uVar2 < 0x80000000))))) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
    }
    else if ((local_10 < 0x100000000) && (-1 < local_10)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (bVar4) {
      uVar1 = g_markup_error_quark();
      g_set_error(param_4,uVar1,5,"invalid numeric value");
    }
    else {
      iVar3 = FUN_0000bf10(*param_1,param_2);
      if (iVar3 == 0) {
        iVar3 = FUN_0000bfa4(*param_1,(uint)local_10);
        if (iVar3 == 0) {
          if ((param_1[1] == 0) || (local_10 != 0)) {
            if ((param_1[1] == 0) ||
               (((uint)local_10 & (uint)local_10 - 1) == 0 &&
                (local_10._4_4_ & local_10._4_4_ - ((uint)local_10 == 0)) == 0)) {
              FUN_0000bde8(*param_1,param_2,(uint)local_10);
            }
            else {
              uVar1 = g_markup_error_quark();
              g_set_error(param_4,uVar1,5,"flags values must have at most 1 bit set");
            }
          }
        }
        else {
          uVar1 = g_markup_error_quark();
          g_set_error(param_4,uVar1,5,"value=\'%s\' already specified",param_3);
        }
      }
      else {
        uVar1 = g_markup_error_quark();
        g_set_error(param_4,uVar1,5,"<value nick=\'%s\'/> already specified",param_2);
      }
    }
  }
  return;
}
