// 功能：致命错误终止：调用 abort() 结束进程，阻止继续执行不可恢复的加密初始化失败路径；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005451ae
// 地址：0x5451ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005451ae(undefined4 param_1)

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
