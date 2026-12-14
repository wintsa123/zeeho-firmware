// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009907e，根据条件分支处理，返回处理结果。
// 名称：FUN_00099066
// 地址：0x99066
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00099066(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  iVar1 = FUN_0009907e(param_1,&local_c,param_3,param_4,param_1);
  if (iVar1 == 0) {
    local_c = 0xffffffff;
  }
  return local_c;
}
