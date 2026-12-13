// 功能：功能未能确认；函数体调用了 FUN_00073d24、FUN_00044e9c。
// 名称：FUN_00044f7c
// 地址：0x44f7c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00044f7c(int param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;

  local_24 = __stack_chk_guard;
  FUN_00073d24(auStack_2c,param_1 + 4);
  FUN_00073d24(auStack_28,param_1 + 0x1c);
  piVar5 = *(int **)(param_1 + 0x38);
  for (piVar4 = (int *)*piVar5; piVar4 != piVar5; piVar4 = (int *)*piVar4) {
    (**(code **)(*(int *)piVar4[2] + 0xc))((int *)piVar4[2],param_2);
  }
  cVar1 = *(char *)(param_1 + 0xc6);
  pcVar2 = (char *)FUN_00044e9c(param_2);
  if (*pcVar2 != cVar1) {
    puVar3 = (undefined1 *)FUN_00044e9c(param_2);
    *(undefined1 *)(param_1 + 0xc6) = *puVar3;
    FUN_000432c8(param_1);
  }
  FUN_00073d40(auStack_28);
  FUN_00073d40(auStack_2c);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
