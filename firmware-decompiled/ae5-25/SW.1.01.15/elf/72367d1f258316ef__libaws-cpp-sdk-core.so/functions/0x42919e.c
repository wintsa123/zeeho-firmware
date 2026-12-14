// 功能：校验原子操作内存序枚举：允许 0、2、3、4、5 原样返回，其余值直接 abort
// 名称：FUN_0042919e
// 地址：0x42919e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042919e(undefined4 param_1)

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
