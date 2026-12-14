// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00011e7c、memcpy，根据条件分支处理。
// 名称：FUN_00011eb0
// 地址：0x11eb0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00011eb0(int *param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = *param_1;
  if (iVar2 != 0 && param_3 != 0) {
    iVar1 = param_1[1];
    if ((uint)(param_1[2] - iVar1) < param_3) {
      FUN_00011e7c(param_1,(iVar1 + param_3) - param_1[2],iVar1 + param_3,iVar2,param_4);
      iVar2 = *param_1;
      iVar1 = param_1[1];
    }
    memcpy((void *)(iVar2 + iVar1),param_2,param_3);
    param_1[1] = param_1[1] + param_3;
  }
  return;
}
