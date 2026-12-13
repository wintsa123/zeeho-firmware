// 功能：功能未能确认；可见对 aws_mem_release 的调用。
// 名称：FUN_00464188
// 地址：0x464188
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00464188(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  if (*(int *)(param_2 + 0x2c) != 0) {
    iVar1 = *(int *)(*(int *)(param_2 + 0x2c) + 0x120);
    if (param_3 == 0) {
      FUN_00463c10(*(undefined4 *)(param_2 + 0x2c));
    }
    else {
      FUN_00462820(0x421);
      *(undefined4 *)(*(int *)(param_2 + 0x2c) + 0x100) = 0;
      FUN_00463e4c(*(undefined4 *)(param_2 + 0x2c),0x421);
    }
    *(undefined4 *)(iVar1 + 0x48) = 0;
  }
  aws_mem_release(*(undefined4 *)(param_2 + 0x28),param_2);
  return;
}
