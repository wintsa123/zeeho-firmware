// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_000138c8
// 地址：0x138c8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000138c8(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  *(undefined1 *)(param_1 + 9) = 0x7f;
  *(undefined1 *)((int)param_1 + 0x2a) = 1;
  *(undefined1 *)(param_1 + 10) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined2 *)(param_1 + 5) = 0xff;
  *(undefined2 *)(param_1 + 0xe) = 0xff;
  param_1[8] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x10) = 0xff;
  return;
}
