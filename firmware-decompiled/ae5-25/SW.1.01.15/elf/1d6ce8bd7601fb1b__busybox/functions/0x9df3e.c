// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009df04、FUN_0009ddd4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009df3e
// 地址：0x9df3e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009df3e(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0009df04(param_1,0,1);
  if (iVar1 != 0) {
    FUN_0009df04(param_1,1,2);
    do {
      FUN_0009ddd4(param_1,0,2,1);
      iVar1 = FUN_0009df04(param_1,0,2);
    } while (iVar1 != 0);
  }
  return;
}
