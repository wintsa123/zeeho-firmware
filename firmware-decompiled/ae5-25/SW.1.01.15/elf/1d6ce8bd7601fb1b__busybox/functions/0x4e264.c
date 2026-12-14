// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac，使用字符串 "syntax error: unterminated %s"。
// 名称：FUN_0004e264
// 地址：0x4e264
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004e264(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ushort local_c;
  undefined2 uStack_a;
  undefined4 uStack_8;

  uStack_a = (undefined2)((uint)param_2 >> 0x10);
  local_c = (ushort)(byte)param_1;
  uStack_8 = param_3;
  FUN_000974ac("syntax error: unterminated %s",&local_c,param_3,0,param_1);
  return;
}
