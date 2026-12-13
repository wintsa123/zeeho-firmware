// 功能：功能未能确认；函数体调用了 FUN_00282f18。
// 名称：BKV_Scan16Single
// 地址：0x283150
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void BKV_Scan16Single(int *param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_1c;
  uint local_18;
  int local_14;

  local_1c = *param_1;
  local_18 = param_1[1];
  local_14 = __stack_chk_guard;
  iVar1 = FUN_00282f18(&local_1c,param_2);
  if ((iVar1 == 0) || (uVar3 = (local_18 >> 0x10) + 1, (local_18 & 0xffff) <= uVar3)) {
    uVar2 = 0;
    *param_3 = 0;
  }
  else {
    uVar2 = 1;
    *param_3 = *(undefined2 *)(local_1c + uVar3 * 2);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
