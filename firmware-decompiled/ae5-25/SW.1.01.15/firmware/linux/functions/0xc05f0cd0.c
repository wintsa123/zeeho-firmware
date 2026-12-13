// 功能：功能未能确认；可见对 mutex_lock、find_governor 的调用。
// 名称：cpufreq_register_governor
// 地址：0xc05f0cd0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpufreq_register_governor(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    uVar4 = 0xffffffea;
  }
  else if (DAT_c0800d28 == 0) {
    mutex_lock(&DAT_c082c24c);
    iVar3 = find_governor(param_1);
    iVar2 = DAT_c082c244;
    if (iVar3 == 0) {
      piVar1 = (int *)(DAT_c082c244 + 4);
      DAT_c082c244 = param_1 + 0x30;
      *piVar1 = param_1 + 0x30;
      *(int *)(param_1 + 0x30) = iVar2;
      *(int **)(param_1 + 0x34) = &DAT_c082c244;
      uVar4 = 0;
    }
    else {
      uVar4 = 0xfffffff0;
    }
    mutex_unlock(&DAT_c082c24c);
  }
  else {
    uVar4 = 0xffffffed;
  }
  return uVar4;
}
