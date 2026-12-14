// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080298，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00080314
// 地址：0x80314
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00080314(undefined4 *param_1)

{
  undefined4 uVar1;
  char *pcVar2;

  pcVar2 = (char *)*param_1;
  if ((param_1[1] - (int)pcVar2 < 1) || (*param_1 = pcVar2 + 1, *pcVar2 != '\x02')) {
    return 0xbebbb1b7;
  }
  uVar1 = FUN_00080298();
  return uVar1;
}
