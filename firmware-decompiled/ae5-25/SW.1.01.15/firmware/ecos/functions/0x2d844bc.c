// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "Error!%s(),LINE:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d844bc
// 地址：0x2d844bc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d844bc(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("Error!%s(),LINE:%d\n","MakeNewPTSsNode",0x10d);
    return;
  }
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}
