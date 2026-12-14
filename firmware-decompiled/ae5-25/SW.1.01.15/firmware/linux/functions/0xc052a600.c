// 功能：blkcg 绑定回调：加锁遍历已注册的 blkcg 策略，对存在对应 pd 的 blkg 调用策略的 bind 回调。
// 名称：blkcg_bind
// 地址：0xc052a600
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkcg_bind(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 *puVar4;
  undefined4 *puVar3;
  int *piVar5;

  mutex_lock(&DAT_c081cb24);
  puVar3 = (undefined4 *)&DAT_c08480a0;
  uVar1 = extraout_r1;
  uVar2 = extraout_r2;
  do {
    puVar4 = puVar3 + 1;
    piVar5 = (int *)*puVar3;
    if ((piVar5 != (int *)0x0) && (puVar3 = DAT_c081cb30, piVar5[6] != 0)) {
      for (; (undefined4 **)puVar3 != &DAT_c081cb30; puVar3 = (undefined4 *)*puVar3) {
        if (puVar3[*piVar5 + -2] != 0) {
          (*(code *)piVar5[6])();
          uVar1 = extraout_r1_00;
          uVar2 = extraout_r2_00;
        }
      }
    }
    puVar3 = puVar4;
  } while (puVar4 != (undefined4 *)&DAT_c08480a8);
  mutex_unlock(&DAT_c081cb24,uVar1,uVar2,in_r3);
  return;
}
