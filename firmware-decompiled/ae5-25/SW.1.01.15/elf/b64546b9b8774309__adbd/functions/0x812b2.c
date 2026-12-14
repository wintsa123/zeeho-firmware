// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00082920、FUN_00082b84，使用字符串 "pathlen"，并访问全局量 DAT_000c6fbc，返回处理结果。
// 名称：FUN_000812b2
// 地址：0x812b2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000812b2(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;

  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  FUN_00082920(&DAT_000c6fbc,*param_2,&local_14);
  FUN_00082b84("pathlen",local_10[1],&local_14);
  return local_14;
}
