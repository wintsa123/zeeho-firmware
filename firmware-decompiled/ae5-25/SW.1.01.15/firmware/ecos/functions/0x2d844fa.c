// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "Error!%s(),LINE:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d844fa
// 地址：0x2d844fa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d844fa(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                     undefined4 param_9,undefined4 param_10,int *param_11)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(*param_11 + 0x20);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("Error!%s(),LINE:%d\n","InsertNewPTSsNode",0x11f);
  }
  else {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
    puVar1[4] = param_5;
    puVar1[5] = param_6;
    puVar1[7] = param_8;
    *param_11 = (int)puVar1;
  }
  return;
}
