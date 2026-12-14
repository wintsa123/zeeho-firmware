// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ae60、FUN_0001fa78、FUN_0001f840，操作全局量 DAT_000c1a78，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b28c
// 地址：0x1b28c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

uint FUN_0001b28c(int param_1,uint param_2)

{
  uint uVar1;

  if (DAT_000c1a78 == '\0') {
    FUN_0001ae60();
  }
  uVar1 = FUN_0001fa78(&DAT_000c1a78);
  if (param_2 != 0) {
    param_2 = param_2 - 1;
    if (uVar1 <= param_2) {
      param_2 = uVar1;
    }
    FUN_0001f840(param_1,&DAT_000c1a78,param_2);
    *(undefined1 *)(param_1 + param_2) = 0;
  }
  return param_2;
}
