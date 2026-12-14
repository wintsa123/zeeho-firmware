// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_path_is_absolute、g_build_filename、g_file_test、g_free、g_strdup，操作全局量 DAT_00017b8c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000bc38
// 地址：0xbc38
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

undefined4 FUN_0000bc38(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  iVar1 = g_path_is_absolute(param_1);
  if (iVar1 == 0) {
    for (local_c = 0; *(int *)(DAT_00017b8c + local_c * 4) != 0; local_c = local_c + 1) {
      uVar2 = g_build_filename(*(undefined4 *)(DAT_00017b8c + local_c * 4),param_1,0);
      iVar1 = g_file_test(uVar2,0x10);
      if (iVar1 != 0) {
        return uVar2;
      }
      g_free(uVar2);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = g_strdup(param_1);
  }
  return uVar2;
}
