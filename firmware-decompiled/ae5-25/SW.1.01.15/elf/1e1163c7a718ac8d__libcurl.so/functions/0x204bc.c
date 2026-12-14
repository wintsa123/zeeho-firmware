// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042e04、FUN_00020300、FUN_00020e30、FUN_00042e2c，使用字符串 "ignoring failed cookie_init for %s"，并访问全局量 LAB_00020504，根据条件分支处理。
// 名称：FUN_000204bc
// 地址：0x204bc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000204bc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0x198);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  FUN_00042e04(param_1,2);
  do {
    while (iVar1 = FUN_00020300(param_1,*puVar2,*(undefined4 *)(param_1 + 0x680),
                                (*(byte *)(param_1 + 0x673) & 0xf) >> 3), iVar1 == 0) {
      FUN_00020e30(param_1,"ignoring failed cookie_init for %s",*puVar2);
      puVar2 = (undefined4 *)puVar2[1];
      if (puVar2 == (undefined4 *)0x0) goto LAB_00020504;
    }
    puVar2 = (undefined4 *)puVar2[1];
    *(int *)(param_1 + 0x680) = iVar1;
  } while (puVar2 != (undefined4 *)0x0);
LAB_00020504:
  FUN_00042e2c(param_1,2);
  return;
}
