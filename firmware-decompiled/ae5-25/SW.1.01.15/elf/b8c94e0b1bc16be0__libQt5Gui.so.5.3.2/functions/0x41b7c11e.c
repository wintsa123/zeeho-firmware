// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7cc3c、FUN_41b75c3e，读写参数对象字段。
// 名称：FUN_41b7c11e
// 地址：0x41b7c11e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7c11e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [2];
  undefined4 local_1c [2];

  iVar1 = param_7 + 0xc;
  local_38 = param_6;
  local_34 = param_5;
  local_30 = param_4;
  local_2c = param_3;
  local_28 = param_2;
  local_24[0] = param_1;
  FUN_41b7cc3c(param_7,local_24);
  FUN_41b7cc3c(param_7,&local_28);
  local_1c[0] = 2;
  FUN_41b75c3e(iVar1,local_1c);
  FUN_41b7cc3c(param_7,&local_2c);
  FUN_41b7cc3c(param_7,&local_30);
  local_1c[0] = 3;
  FUN_41b75c3e(iVar1,local_1c);
  FUN_41b7cc3c(param_7,&local_34);
  FUN_41b7cc3c(param_7,&local_38);
  local_1c[0] = 3;
  FUN_41b75c3e(iVar1,local_1c);
  return;
}
