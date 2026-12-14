// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xbebbb1b7，返回处理结果。
// 名称：FUN_0008033c
// 地址：0x8033c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0008033c(undefined4 *param_1)

{
  char *pcVar1;

  pcVar1 = (char *)*param_1;
  if ((param_1[1] - (int)pcVar1 < 1) || (*param_1 = pcVar1 + 1, *pcVar1 != '\x05')) {
    return 0xbebbb1b7;
  }
  return 0;
}
