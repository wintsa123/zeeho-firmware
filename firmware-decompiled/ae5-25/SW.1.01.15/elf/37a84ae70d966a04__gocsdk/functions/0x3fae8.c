// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete__、__stack_chk_fail，操作全局量 LAB_0003fb6a、LAB_0003fb4e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003fae8
// 地址：0x3fae8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003fae8(int param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  pvVar4 = *(void **)(param_1 + 4);
  if (pvVar4 == (void *)0x0) goto LAB_0003fb6a;
  if (*(int *)(param_1 + 0x18) < 1) {
LAB_0003fb4e:
    operator_delete__(pvVar4);
  }
  else {
    iVar7 = 0;
    do {
      pvVar2 = *(void **)((int)pvVar4 + iVar7 * 4);
      iVar6 = iVar7 * 4;
      if (pvVar2 != (void *)0x0) {
        operator_delete__(pvVar2);
        pvVar4 = *(void **)(param_1 + 4);
      }
      *(undefined4 *)((int)pvVar4 + iVar6) = 0;
      iVar5 = *(int *)(param_1 + 8);
      if (*(void **)(iVar5 + iVar6) != (void *)0x0) {
        operator_delete__(*(void **)(iVar5 + iVar6));
        iVar5 = *(int *)(param_1 + 8);
      }
      iVar3 = *(int *)(param_1 + 0x18);
      iVar7 = iVar7 + 1;
      *(undefined4 *)(iVar5 + iVar6) = 0;
      pvVar4 = *(void **)(param_1 + 4);
    } while (iVar7 < iVar3);
    if (pvVar4 != (void *)0x0) goto LAB_0003fb4e;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
LAB_0003fb6a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
