// 功能：实现 dm_sm_trust：处理相关业务逻辑；调用 FUN_0025dcec、service_match、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_0025e29a，根据条件分支处理，包含循环遍历。
// 名称：dm_sm_trust
// 地址：0x25e244
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_trust(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  piVar4 = (int *)FUN_0025dcec();
  iVar7 = *piVar4;
  if (iVar7 != 0) {
    if (param_2 != 0) {
      piVar3 = (int *)*(int *)(iVar7 + 0x30);
      piVar4 = (undefined4 *)(iVar7 + 0x30);
      while (piVar1 = piVar3, piVar1 != (int *)0x0) {
        iVar5 = service_match(param_2,piVar1 + 1);
        if (iVar5 != 0) {
          uVar6 = *(ushort *)(piVar1 + 2) & 1 ^ 1;
          if (-1 < (int)((uint)*(ushort *)(piVar1 + 2) << 0x1d)) {
            *piVar4 = *piVar1;
            CsrPmemFree(piVar1);
          }
          goto LAB_0025e29a;
        }
        piVar4 = piVar1;
        piVar3 = (int *)*piVar1;
      }
    }
    if ((int)((uint)*(ushort *)(iVar7 + 0x10) << 0x1e) < 0) {
      uVar6 = 0;
      goto LAB_0025e29a;
    }
  }
  uVar6 = 2;
LAB_0025e29a:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
