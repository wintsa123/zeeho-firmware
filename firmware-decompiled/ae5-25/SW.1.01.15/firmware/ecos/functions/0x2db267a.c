// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db267a
// 地址：0x2db267a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db267a(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar2 = *piVar1;
  if ((iVar2 == 1) || (iVar2 == 8)) {
    piVar1[0x1f9] = param_2;
  }
  else if (iVar2 == 4) {
    piVar1[0xf2] = param_2;
  }
  else if (iVar2 == 3) {
    piVar1[0x8d] = param_2;
  }
  else if (iVar2 == 5) {
    piVar1[0xc2] = param_2;
  }
  else {
    if (iVar2 != 2) {
      return 0xfffffffe;
    }
    piVar1[0x8f] = param_2;
  }
  return 0;
}
