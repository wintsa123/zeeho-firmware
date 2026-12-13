// 功能：功能未能确认；可见对 disableIRQinterrupts、strcmp 的调用。
// 名称：cpufreq_unregister_governor
// 地址：0xc05f1484
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpufreq_unregister_governor
               (char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  if (param_1 == (char *)0x0) {
    return;
  }
  if (DAT_c0800d28 != 0) {
    return;
  }
  disableIRQinterrupts();
  DAT_c0800d28 = 0;
  for (puVar3 = DAT_c082c258; (undefined4 **)puVar3 != &DAT_c082c258; puVar3 = (undefined4 *)*puVar3
      ) {
    if ((-1 < (int)(puVar3[-0x1e] << 0x1f)) &&
       (iVar1 = strcmp((char *)(puVar3 + -0xc),param_1), iVar1 == 0)) {
      puVar3[-0xe] = 0;
      *(undefined1 *)(puVar3 + -0xc) = 0;
    }
  }
  mutex_lock(&DAT_c082c24c);
  iVar1 = *(int *)(param_1 + 0x30);
  piVar2 = *(int **)(param_1 + 0x34);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  param_1[0x30] = '\0';
  param_1[0x31] = '\x01';
  param_1[0x32] = '\0';
  param_1[0x33] = '\0';
  param_1[0x34] = '\0';
  param_1[0x35] = '\x02';
  param_1[0x36] = '\0';
  param_1[0x37] = '\0';
  mutex_unlock(&DAT_c082c24c,0x200,iVar1,param_4);
  return;
}
