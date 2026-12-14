// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000aabd8，操作全局量 LAB_000aad34，根据条件分支处理，包含循环遍历。
// 名称：FUN_000aacf2
// 地址：0xaacf2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000aacf2(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;

  *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + -1;
  (**(code **)(param_1 + 0x208))(param_2,*(undefined4 *)(param_1 + 0x20c));
  puVar1 = (undefined4 *)0x0;
  for (puVar3 = *(undefined4 **)(param_1 + (*(byte *)(param_2 + 2) & 0x7f) * 4);
      puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)puVar3[1]) {
    if (puVar3 == param_2) {
      if (puVar1 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + (*(byte *)(param_2 + 2) & 0x7f) * 4) = param_2[1];
      }
      else {
        puVar1[1] = param_2[1];
      }
      break;
    }
    puVar1 = puVar3;
  }
  piVar2 = (undefined4 *)0x0;
  piVar4 = (int *)*(int *)(param_1 + 0x200);
  do {
    if (piVar4 == (int *)0x0) {
LAB_000aad34:
      FUN_000aabd8(param_2,puVar1,piVar2,param_4);
      return;
    }
    if (piVar4 == param_2) {
      if (piVar2 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x200) = *param_2;
      }
      else {
        *piVar2 = *param_2;
      }
      goto LAB_000aad34;
    }
    piVar2 = piVar4;
    piVar4 = (int *)*piVar4;
  } while( true );
}
