// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099648，根据条件分支处理，返回处理结果。
// 名称：FUN_0009968c
// 地址：0x9968c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009968c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int local_18;
  undefined4 uStack_14;

  local_18 = param_4;
  uStack_14 = param_3;
  iVar1 = FUN_00099648(1,(int)register0x00000054 + -0xc,(int)register0x00000054 + -0x10,&uStack_14,
                       &local_18,param_4);
  if (-1 < iVar1) {
    iVar1 = local_18;
  }
  return iVar1;
}
