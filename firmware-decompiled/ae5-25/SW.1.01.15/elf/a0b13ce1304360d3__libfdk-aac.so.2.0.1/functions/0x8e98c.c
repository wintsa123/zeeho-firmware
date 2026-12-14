// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008e7a8、FUN_0008e898，操作全局量 DAT_000c2b00、DAT_000c2b74，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008e98c
// 地址：0x8e98c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0008e98c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int param_6,undefined4 *param_7)

{
  undefined4 uVar1;

  if (param_6 == 0) {
    if (param_5 == 0) {
      uVar1 = FUN_0008e7a8(param_1,param_2,param_4,&DAT_000c2b00,&DAT_000c2b74,0xe,0x1c,param_7);
      return uVar1;
    }
    if (param_5 == 1) {
      uVar1 = FUN_0008e7a8(param_1,param_2,param_4,&DAT_000c2be8,&DAT_000c2cdc,0x1e,0x3c,param_7);
      return uVar1;
    }
  }
  else if ((param_6 == 1) && ((param_5 == 0 || (param_5 == 1)))) {
    uVar1 = FUN_0008e898();
    return uVar1;
  }
  *param_7 = 1;
  return 0;
}
