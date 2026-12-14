// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CoreWindow_SetColor，根据条件分支处理。
// 名称：FUN_00068d54
// 地址：0x68d54
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00068d54(int *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;

  local_c = param_5;
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    uVar1 = 0x192fa3ac;
  }
  else {
    if (*(char *)(iVar2 + 0x29) != '\0') {
      return 0x192fa3bd;
    }
    local_b = param_2;
    local_a = param_3;
    local_9 = param_4;
    CoreWindow_SetColor(*(undefined4 *)(iVar2 + 4),&local_c);
    uVar1 = 0;
  }
  return uVar1;
}
