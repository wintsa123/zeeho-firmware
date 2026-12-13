// 功能：功能未能确认；可见对 disableIRQinterrupts、get_work_pool 的调用。
// 名称：work_busy
// 地址：0xc042a704
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc042a732) */

uint work_busy(uint *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  uVar3 = *param_1;
  disableIRQinterrupts();
  iVar1 = get_work_pool();
  if (iVar1 != 0) {
    for (piVar2 = *(int **)(iVar1 + ((uint)((int)param_1 * 0x61c88647) >> 0x1a) * 4 + 0x5c);
        piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if ((param_1 == (uint *)piVar2[2]) && (piVar2[3] == param_1[3])) {
        return uVar3 & 1 | 2;
      }
    }
  }
  return uVar3 & 1;
}
