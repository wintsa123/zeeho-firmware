// 功能：功能未能确认；函数体调用了 FUN_000977fe。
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
