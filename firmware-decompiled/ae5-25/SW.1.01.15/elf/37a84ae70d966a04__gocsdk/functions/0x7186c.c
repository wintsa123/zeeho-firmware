// 功能：功能未能确认；可见关闭文件流的操作。
// 名称：FUN_0007186c
// 地址：0x7186c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0007186c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000af870;
  param_1[1] = &PTR_LAB_000af8ac;
  if (((FILE *)param_1[3] != (FILE *)0x0) && (*(char *)(param_1 + 4) != '\0')) {
    fclose((FILE *)param_1[3]);
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  return param_1;
}
