// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8a8c、FUN_0009a390，使用字符串 "%d.%d.%d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00096d28
// 地址：0x96d28
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00096d28(undefined4 *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffff9e;
  }
  puVar1 = param_1;
  do {
    if (puVar1[3] == 0) {
      puVar1[3] = 0x23;
      puVar1[4] = 0x3000000;
      FUN_000a8a8c(puVar1 + 6,"%d.%d.%d",3,0,0);
      puVar1[1] = "Nov 26 2021";
      puVar1[2] = "17:34:29";
      *puVar1 = "TD Limiter Lib";
      puVar1[5] = 0x2000;
      FUN_0009a390(param_1);
      return 0;
    }
    puVar1 = puVar1 + 0xe;
  } while (param_1 + 0x222 != puVar1);
  return 0xffffffff;
}
