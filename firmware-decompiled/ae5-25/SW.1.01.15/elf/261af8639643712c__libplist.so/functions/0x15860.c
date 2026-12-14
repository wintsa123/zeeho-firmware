// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00015860
// 地址：0x15860
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void FUN_00015860(undefined4 *param_1,uint param_2)

{
  byte *pbVar1;

  while ((pbVar1 = (byte *)*param_1, pbVar1 < (byte *)param_1[1] && (*pbVar1 != param_2))) {
    *param_1 = pbVar1 + 1;
  }
  return;
}
