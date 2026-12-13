// 功能：扫描八项队列登记表，在首个空槽保存名称和队列句柄。
// 名称：FUN_0803e060
// 地址：0x803e060
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803e060(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(int *)(iVar1 * 8 + 0x2000e35c) == 0) {
      *(undefined4 *)(iVar1 * 8 + 0x2000e35c) = param_2;
      *(undefined4 *)(iVar1 * 8 + 0x2000e360) = param_1;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 8);
  return;
}
