// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00093410
// 地址：0x93410
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00093410(int param_1)

{
  char *pcVar1;
  uint uVar2;

  pcVar1 = (char *)(param_1 + -1);
  do {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 == '\0') {
      return 1;
    }
    uVar2 = (uint)(byte)(*pcVar1 - 9);
  } while ((uVar2 < 0x18) && ((int)((0x800013U >> uVar2) << 0x1f) < 0));
  return 0;
}
