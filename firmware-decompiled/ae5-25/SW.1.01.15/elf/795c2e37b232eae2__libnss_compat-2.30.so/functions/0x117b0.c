// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fclose、__internal_endnetgrent、FUN_000116e0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000117b0
// 地址：0x117b0
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000117b0(char *param_1)

{
  undefined1 *puVar1;

  if (*(FILE **)(param_1 + 8) != (FILE *)0x0) {
    fclose(*(FILE **)(param_1 + 8));
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
  }
  if (*param_1 == '\0') {
    puVar1 = *(undefined1 **)(param_1 + 0xc);
    param_1[0] = '\0';
    param_1[1] = '\0';
  }
  else {
    __internal_endnetgrent(param_1 + 0x34);
    puVar1 = *(undefined1 **)(param_1 + 0xc);
    param_1[0] = '\0';
    param_1[1] = '\0';
  }
  if (puVar1 == (undefined1 *)0x0) {
    param_1[0x10] = '\0';
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
    FUN_000116e0(param_1 + 0x18);
    return 1;
  }
  param_1[0x10] = '\x01';
  param_1[0x11] = '\0';
  param_1[0x12] = '\0';
  param_1[0x13] = '\0';
  *puVar1 = 0x7c;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 1) = 0;
  FUN_000116e0(param_1 + 0x18);
  return 1;
}
