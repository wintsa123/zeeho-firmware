// 功能：实现 dm_sm_mitm_services：处理相关业务逻辑；调用 block，包含循环遍历。
// 名称：dm_sm_mitm_services
// 地址：0x268980
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002689ca) */

void dm_sm_mitm_services(void)

{
  int *piVar1;

  for (piVar1 = (int *)dm_sm_service_db; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
  }
  return;
}
