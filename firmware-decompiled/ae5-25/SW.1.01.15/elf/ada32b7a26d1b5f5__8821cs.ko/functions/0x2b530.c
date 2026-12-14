// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2fc1、0xffffffef，返回处理结果。
// 名称：FUN_0002b530
// 地址：0x2b530
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool FUN_0002b530(int param_1,uint param_2)

{
  bool bVar1;

  if (*(char *)(param_1 + 0x2fc1) == '\x01') {
    bVar1 = true;
    if ((param_2 & 0xffffffef) != 4) {
      return (param_2 & 0xffffffef) == 7;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
