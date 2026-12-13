// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：cset_cgroup_from_root
// 地址：0xc0458048
// 组件：Linux
// 反编译器：Ghidra 12.2

void cset_cgroup_from_root(undefined *param_1,int param_2)

{
  code *pcVar1;
  undefined4 *puVar2;

  if (param_1 == &DAT_c081752c) {
    if (param_2 == -0x10) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0458084);
      (*pcVar1)();
    }
    return;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  do {
    if ((undefined4 *)(param_1 + 0x1c) == puVar2) {
LAB_c0458082:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0458082);
      (*pcVar1)();
    }
    if (*(int *)(puVar2[-4] + 0xa8) == param_2) {
      if (puVar2[-4] != 0) {
        return;
      }
      goto LAB_c0458082;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}
