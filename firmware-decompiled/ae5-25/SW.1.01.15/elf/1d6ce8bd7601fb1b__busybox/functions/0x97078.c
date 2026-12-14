// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c042，根据条件分支处理，包含循环遍历。
// 名称：FUN_00097078
// 地址：0x97078
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097078(uint param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = 1;
  iVar2 = 0;
  do {
    if ((param_1 & uVar1) != 0) {
      param_1 = param_1 - uVar1;
      FUN_0009c042(iVar2,param_2);
    }
    uVar1 = uVar1 << 1;
    iVar2 = iVar2 + 1;
  } while (param_1 != 0);
  return;
}
