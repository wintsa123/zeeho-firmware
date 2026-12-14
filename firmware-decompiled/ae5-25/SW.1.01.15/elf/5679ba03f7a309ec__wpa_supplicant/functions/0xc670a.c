// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c6662、FUN_000c663c、FUN_00020f7a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000c670a
// 地址：0xc670a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c670a(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_000c6662(param_1,param_2 + 4);
  if (iVar1 != 0) {
    FUN_000c663c(iVar1,0);
    FUN_00020f7a(iVar1,2);
  }
  return iVar1;
}
