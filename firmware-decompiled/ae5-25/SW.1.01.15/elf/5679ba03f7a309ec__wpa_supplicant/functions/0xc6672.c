// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_000c65d4、FUN_000c660e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000c6672
// 地址：0xc6672
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c6672(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  iVar1 = FUN_00020e90(param_4 + 100);
  if (iVar1 != 0) {
    FUN_000c65d4(iVar1,4);
    FUN_000c65d4(iVar1,0xb);
    FUN_000c65d4(iVar1,param_1);
    FUN_000c660e(iVar1,param_2);
    FUN_000c660e(iVar1,param_3);
  }
  return iVar1;
}
