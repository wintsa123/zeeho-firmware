// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000941a4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000996ec
// 地址：0x996ec
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000996ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000941a4(param_1,1,param_3,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  if (*(int *)(*(int *)(param_1 + 0x9c) + 0x1cc) == 4) {
    *puVar1 = param_2;
  }
  else {
    *(char *)puVar1 = (char)param_2;
  }
  return 0;
}
