// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033cfc、FUN_00081914，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000819a2
// 地址：0x819a2
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000819a2(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_00033cfc(param_2 + 100);
  if (iVar1 != 0) {
    FUN_00081914(iVar1,4);
    FUN_00081914(iVar1,10);
    FUN_00081914(iVar1,param_1);
  }
  return iVar1;
}
