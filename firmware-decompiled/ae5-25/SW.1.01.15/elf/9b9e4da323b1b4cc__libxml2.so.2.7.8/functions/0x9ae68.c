// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "%s: out of memory "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009ae68
// 地址：0x9ae68
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0009ae68(int *param_1,undefined4 param_2)

{
  code *pcVar1;

  if (param_1 != (int *)0x0) {
    if ((*param_1 != 0) && (pcVar1 = *(code **)(*param_1 + 0x58), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1[1],"%s: out of memory\n",param_2);
    }
    param_1[0x15] = 2;
    param_1[0x2b] = -1;
    param_1[0x35] = 1;
  }
  return;
}
