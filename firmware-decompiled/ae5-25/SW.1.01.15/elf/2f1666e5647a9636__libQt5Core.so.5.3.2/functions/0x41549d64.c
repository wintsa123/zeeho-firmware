// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415493b2、FUN_415492fe，根据条件分支处理，读写参数对象字段。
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
