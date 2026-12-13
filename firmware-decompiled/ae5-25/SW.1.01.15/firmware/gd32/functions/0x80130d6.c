// 功能：功能未能确认；通过 pcVar1 + 4 间接调用，目标待核；检查 param_1 == (undefined2 *)0x0。
// 名称：FUN_080130d6
// 地址：0x80130d6
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080130d6(undefined2 *param_1)

{
  char *pcVar1;

  if (param_1 == (undefined2 *)0x0) {
    return;
  }
  pcVar1 = *(char **)(param_1 + 0xc);
  if (pcVar1 != (char *)0x0) {
    if (*pcVar1 == '\0') {
      (**(code **)(pcVar1 + 4))(*param_1);
    }
    else {
      (**(code **)(pcVar1 + 4))();
    }
  }
  return;
}
