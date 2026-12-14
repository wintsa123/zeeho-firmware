// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003da74，使用字符串 "CHARSET_REGISTRY"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003dc7c
// 地址：0x3dc7c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003dc7c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;

  iVar1 = FUN_0003da74(param_1,"CHARSET_REGISTRY",&local_18);
  if ((iVar1 == 0) && (iVar1 = FUN_0003da74(param_1,"CHARSET_ENCODING",&local_20), iVar1 == 0)) {
    if ((local_18 != 1) || (local_20 != 1)) {
      return 6;
    }
    *param_2 = local_1c;
    *param_3 = local_14;
  }
  return iVar1;
}
