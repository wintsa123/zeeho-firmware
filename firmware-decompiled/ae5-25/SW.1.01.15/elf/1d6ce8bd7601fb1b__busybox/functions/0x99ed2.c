// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bdc2、FUN_00099e64，根据条件分支处理。
// 名称：FUN_00099ed2
// 地址：0x99ed2
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00099ed2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_0009bdc2(param_1,0,0,1,0x14,param_2);
  iVar2 = FUN_00099e64(param_1,0,puVar1);
  if (iVar2 != 0) {
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[2] = param_4;
  }
  return;
}
