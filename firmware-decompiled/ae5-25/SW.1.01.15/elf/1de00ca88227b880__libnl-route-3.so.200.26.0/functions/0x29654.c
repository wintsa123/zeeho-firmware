// 功能：内部函数：作为内部辅助例程执行数据处理；调用 tfind，使用字符串 "search entry"，并访问全局量 DAT_00072bb8，根据条件分支处理。
// 名称：FUN_00029654
// 地址：0x29654
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00029654(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_18;
  char *local_14;
  undefined8 local_10;

  local_10 = 0;
  local_14 = "search entry";
  local_18 = param_1;
  piVar1 = tfind(&local_18,(void **)&DAT_00072bb8,(__compar_fn_t)&LAB_00029638_1);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = *(undefined4 *)(*piVar1 + 4);
  }
  return uVar2;
}
