// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ff6c、FUN_00040136、FUN_00042118，操作全局量 DAT_000e4cf8、PTR_DAT_000e26f0，根据条件分支处理，返回处理结果。
// 名称：FUN_00042144
// 地址：0x42144
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00042144(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *local_80;
  undefined4 local_7c [28];
  int local_c;

  local_80 = local_7c;
  local_7c[0] = param_1;
  if ((DAT_000e4cf8 != 0) && (local_c = FUN_0003ff6c(DAT_000e4cf8,local_7c), -1 < local_c)) {
    iVar1 = FUN_00040136(DAT_000e4cf8,local_c);
    return iVar1;
  }
  piVar2 = (int *)FUN_00042118(&local_80,&PTR_DAT_000e26f0,5);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *piVar2;
  }
  return iVar1;
}
