// 功能：功能未能确认；可见对 tfind 的调用。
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
