// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d3d5c、FUN_418d3a5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_418d3f5c
// 地址：0x418d3f5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d3f5c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = 0x12;
  uVar1 = 0x400;
  do {
    if ((param_2 & uVar1) != 0) {
      FUN_418d3d5c(param_1,uVar1,0);
    }
    iVar2 = iVar2 + -1;
    uVar1 = uVar1 << 1;
  } while (iVar2 != 0);
  FUN_418d3a5c(param_1);
  return;
}
