// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000abe54、FUN_000204c8、ACK、FUN_00020f7a，使用字符串 "SSL: Building ACK (type=%d id=%d ver=%d)"，根据条件分支处理，返回处理结果。
// 名称：FUN_000ac1d4
// 地址：0xac1d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ac1d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = FUN_000abe54(param_2,1,param_1,param_4,param_1,param_2,param_3);
  if (iVar1 != 0) {
    FUN_000204c8(2,"SSL: Building ACK (type=%d id=%d ver=%d)",param_2,param_1,param_3);
    puVar2 = (undefined1 *)FUN_00020f7a(iVar1,1);
    *puVar2 = (char)param_3;
  }
  return iVar1;
}
