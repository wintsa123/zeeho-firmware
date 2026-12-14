// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_00037792、FUN_000377ac、FUN_000379ac、FUN_000377cc，使用字符串 "DPP: Outgoing TCP message"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000379c8
// 地址：0x379c8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000379c8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_00020e90(param_3 + 0xb);
  if (iVar1 != 0) {
    FUN_00037792(iVar1,param_3 + 7);
    FUN_000377ac(iVar1,9);
    FUN_000379ac(iVar1,param_1,6);
    FUN_000379ac(iVar1,param_2,param_3);
    FUN_000377cc(1,"DPP: Outgoing TCP message",iVar1);
  }
  return iVar1;
}
