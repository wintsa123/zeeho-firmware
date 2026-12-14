// 功能：实现 dbus_free_string_array：清理、释放相关资源或注销对象；调用 dbus_free，根据条件分支处理，包含循环遍历。
// 名称：dbus_free_string_array
// 地址：0x4202d134
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_free_string_array(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    piVar1 = param_1;
    do {
      dbus_free();
      piVar1 = piVar1 + 1;
      param_2 = extraout_r1;
      param_3 = extraout_r2;
    } while (*piVar1 != 0);
  }
  dbus_free(param_1,param_2,param_3,param_4);
  return;
}
