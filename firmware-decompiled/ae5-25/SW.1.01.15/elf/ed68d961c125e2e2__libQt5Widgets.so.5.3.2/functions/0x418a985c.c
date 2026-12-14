// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418a9372、FUN_418a9620，操作全局量 DAT_419a1bf7，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418a985c
// 地址：0x418a985c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_418a985c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  undefined1 auStack_30 [20];

  if ((*(int *)(param_5 + 0x30) == 0) ||
     (uVar1 = *(uint *)(*(int *)(param_5 + 0x30) + 0x14), uVar1 == 0)) {
    if (param_6 - 5U < 0x30) {
      uVar1 = (uint)(byte)(&DAT_419a1bf7)[param_6];
    }
    else {
      uVar1 = 4;
    }
  }
  FUN_418a9372(auStack_30,param_4,param_7,uVar1);
  FUN_418a9620(param_1,param_2,param_3,param_5,param_6,auStack_30,param_8);
  return param_1;
}
