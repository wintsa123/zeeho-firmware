// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a713a、FUN_000a6fe8、FUN_000a693c、FUN_000256e6，使用字符串 "rekeying GTK"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a7156
// 地址：0xa7156
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a7156(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  FUN_000a713a(param_1,0,0,"rekeying GTK",param_1,param_2);
  piVar2 = (int *)*param_1;
  while (piVar2 != (int *)0x0) {
    iVar1 = *param_1;
    *(undefined1 *)(piVar2 + 4) = 1;
    if (piVar2 != (int *)iVar1) {
      piVar2[0x57] = piVar2[0x57] + 1;
    }
    do {
      *(undefined1 *)(piVar2 + 0x32) = 0;
      FUN_000a6fe8(param_1,piVar2);
    } while (*(char *)(piVar2 + 0x32) != '\0');
    iVar1 = *piVar2;
    FUN_000a693c(*param_1,piVar2);
    piVar2 = (int *)iVar1;
  }
  if (param_1[0x14] != 0) {
    FUN_000256e6(param_1[0x14],0,0xa7157,param_1,0);
  }
  return;
}
