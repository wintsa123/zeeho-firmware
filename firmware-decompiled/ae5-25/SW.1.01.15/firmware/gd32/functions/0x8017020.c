// 功能：使用缓存的请求与响应指针继续处理挂起的诊断服务，转入 0x8016b8c。
// 名称：FUN_08017020
// 地址：0x8017020
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08017020(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_200008e4 != '\0') {
    FUN_08016b8c(_DAT_200008e8,_DAT_200008ec,param_3,&DAT_200008e4,param_4);
  }
  if (DAT_20000928 == '\x01') {
    FUN_08016ea8(_DAT_2000092c,_DAT_20000930);
  }
  return;
}
