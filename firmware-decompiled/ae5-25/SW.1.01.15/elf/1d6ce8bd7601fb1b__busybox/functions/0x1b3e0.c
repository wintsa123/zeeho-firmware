// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000977e0，使用字符串 "standard input"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b3e0
// 地址：0x1b3e0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b3e0(char *param_1)

{
  undefined4 uVar1;

  if ((param_1 == "standard input") || ((*param_1 == '-' && (param_1[1] == '\0')))) {
    return 0;
  }
  uVar1 = FUN_000977e0(param_1,0);
  return uVar1;
}
