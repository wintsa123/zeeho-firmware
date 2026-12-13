// 功能：功能未能确认；函数体调用了 FUN_415493b2、FUN_415492fe。
// 名称：FUN_41549d64
// 地址：0x41549d64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41549d64(char *param_1)

{
  if (*param_1 == '\x01') {
    FUN_415493b2(param_1 + 4);
    return;
  }
  if ((*param_1 == '\x02') && (*(int *)(param_1 + 4) != 0)) {
    FUN_415492fe();
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
  }
  return;
}
