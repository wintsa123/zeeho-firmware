// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00015550
// 地址：0x15550
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void FUN_00015550(undefined4 *param_1)

{
  char *pcVar1;

  while (((pcVar1 = (char *)*param_1, pcVar1 < (char *)param_1[1] && ((byte)(*pcVar1 - 9) < 0x18))
         && ((int)((0x800013U >> (uint)(byte)(*pcVar1 - 9)) << 0x1f) < 0))) {
    *param_1 = pcVar1 + 1;
  }
  return;
}
