// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Done_Face，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b514
// 地址：0x1b514
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001b514(undefined4 *param_1)

{
  if ((param_1[0x20c] != 0) && ((code *)param_1[0x20d] != (code *)0x0)) {
    (*(code *)param_1[0x20d])();
    param_1[0x20c] = 0;
  }
  FT_Done_Face(*param_1);
  *param_1 = 0;
  return;
}
