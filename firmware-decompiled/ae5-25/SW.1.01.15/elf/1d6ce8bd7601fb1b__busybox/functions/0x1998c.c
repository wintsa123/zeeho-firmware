// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000977fe，使用字符串 "standard input"，并访问全局量 DAT_000d9090，根据条件分支处理。
// 名称：FUN_0001998c
// 地址：0x1998c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined * FUN_0001998c(char *param_1)

{
  undefined *puVar1;

  if ((param_1 == "standard input") || ((*param_1 == '-' && (param_1[1] == '\0')))) {
    return &DAT_000d9090;
  }
  puVar1 = (undefined *)FUN_000977fe(param_1,&DAT_000a7bb9);
  return puVar1;
}
