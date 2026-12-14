// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x304、0x300、0x308，返回处理结果。
// 名称：FUN_4192ed82
// 地址：0x4192ed82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4192ed82(int param_1)

{
  char cVar1;

  if (*(int *)(param_1 + 0x304) == 0) {
    cVar1 = *(char *)(param_1 + 0x300);
    if (cVar1 == '\0') {
      return *(int *)(param_1 + 0x308) != 0;
    }
  }
  else {
    cVar1 = '\x01';
  }
  return (bool)cVar1;
}
