// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000bf10、FUN_0000be58、g_markup_error_quark、g_set_error、FUN_0000bb34，使用字符串 "<choices>"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000d0b4
// 地址：0xd0b4
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000d0b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  iVar1 = FUN_0000bf10(*(undefined4 *)(param_1 + 0x1c),param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0000be58(*(undefined4 *)(param_1 + 0x1c),param_2,param_3);
    if (iVar1 == 0) {
      uVar2 = g_markup_error_quark();
      if (*(int *)(param_1 + 0x20) == 0) {
        pcVar3 = "<choices>";
      }
      else {
        pcVar3 = "enumerated type";
      }
      g_set_error(param_4,uVar2,5,"alias target \'%s\' is not in %s",param_3,pcVar3);
    }
    else {
      *(undefined4 *)(param_1 + 0x34) = 1;
    }
  }
  else {
    iVar1 = FUN_0000bb34(**(undefined4 **)(param_1 + 0x1c),
                         *(uint *)(*(int *)(param_1 + 0x1c) + 4) >> 2,param_2);
    if (iVar1 == 0) {
      uVar2 = g_markup_error_quark();
      g_set_error(param_4,uVar2,5,"<alias value=\'%s\'/> already specified",param_2);
    }
    else if (*(int *)(param_1 + 0x20) == 0) {
      uVar2 = g_markup_error_quark();
      g_set_error(param_4,uVar2,5,
                  "<alias value=\'%s\'/> given when <choice value=\'%s\'/> was already given",
                  param_2,param_2);
    }
    else {
      uVar2 = g_markup_error_quark();
      g_set_error(param_4,uVar2,5,
                  "<alias value=\'%s\'/> given when \'%s\' is already a member of the enumerated type"
                  ,param_2,param_2);
    }
  }
  return;
}
