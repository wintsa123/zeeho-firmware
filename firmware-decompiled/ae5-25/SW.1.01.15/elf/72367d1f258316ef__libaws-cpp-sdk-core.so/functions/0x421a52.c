// 功能：校验并原样返回自旋锁调用约束参数：仅 0/2/3/4/5 合法，其他值直接 abort。
// 名称：FUN_00421a52
// 地址：0x421a52
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00421a52(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    uVar1 = 0;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 3;
    break;
  case 4:
    uVar1 = 4;
    break;
  case 5:
    uVar1 = 5;
  }
  return uVar1;
}
