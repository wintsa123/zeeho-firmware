// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_42029b3c、FUN_42029b4c、FUN_42029b24、dbus_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42026718
// 地址：0x42026718
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42026718(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  FUN_42029b3c(param_1[8]);
  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  FUN_42029b4c(param_1[8]);
  if (iVar1 + -1 == 0) {
    FUN_42029b24(param_1 + 8);
    dbus_free(param_1,extraout_r1,extraout_r2,param_4);
    return;
  }
  return;
}
