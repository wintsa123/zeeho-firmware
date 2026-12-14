// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac，操作全局量 DAT_000d9a80、LAB_000a7dec，根据条件分支处理，返回处理结果。
// 名称：FUN_00027b00
// 地址：0x27b00
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00027b00(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_3;
  if (((param_1 < 1) || (iVar2 = *(int *)(DAT_000d9a80 + 4), iVar2 < param_2)) ||
     (param_2 < param_1)) {
    FUN_000974ac(&LAB_000a7dec,param_3,iVar2,param_2,param_4);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
