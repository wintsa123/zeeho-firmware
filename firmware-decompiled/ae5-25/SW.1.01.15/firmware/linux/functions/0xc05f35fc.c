// 功能：功能未能确认；可见对 get_cpu_idle_time 的调用。
// 名称：gov_update_cpu_data
// 地址：0xc05f35fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void gov_update_cpu_data(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined8 uVar2;

  uVar2 = CONCAT44(DAT_c082c53c,DAT_c082c538);
  piVar1 = *(int **)(param_1 + 0x24);
  while( true ) {
    DAT_c082c538 = (undefined4)uVar2;
    DAT_c082c53c = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int *)(param_1 + 0x24) == piVar1) break;
    uVar2 = get_cpu_idle_time(0,&DAT_c082c540,*(undefined4 *)(param_1 + 0x54),piVar1,param_4);
    if (*(int *)(param_1 + 0x44) != 0) {
      DAT_c082c548 = DAT_c0809d30;
      DAT_c082c54c = DAT_c0809d34;
    }
    piVar1 = (int *)*piVar1;
  }
  return;
}
