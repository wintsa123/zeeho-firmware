// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_0004e2e0，使用字符串 "syntax error: unexpected %s"，根据条件分支处理。
// 名称：FUN_0004e300
// 地址：0x4e300
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004e300(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort *puVar1;
  ushort local_c;
  undefined2 uStack_a;
  undefined4 uStack_8;

  puVar1 = &local_c;
  if (param_1 == -1) {
    puVar1 = (ushort *)0xaae74;
  }
  uStack_a = (undefined2)((uint)param_2 >> 0x10);
  local_c = (ushort)(byte)param_1;
  uStack_8 = param_3;
  FUN_000974ac("syntax error: unexpected %s",puVar1,param_3,0,param_1);
  FUN_0004e2e0();
  return;
}
