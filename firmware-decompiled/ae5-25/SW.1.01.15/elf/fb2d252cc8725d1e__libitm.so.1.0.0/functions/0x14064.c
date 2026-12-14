// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013f4c，操作全局量 DAT_00030144，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014064
// 地址：0x14064
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00014064(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 local_c;

  local_c = 0;
  if (*param_1 != 0) {
    local_c = 0;
    puVar1 = (undefined4 *)FUN_00013f4c(*param_1,param_2,&local_c);
    if (puVar1 == &DAT_00030144) {
      puVar1 = (undefined4 *)0x0;
    }
    *param_1 = (int)puVar1;
  }
  return local_c;
}
