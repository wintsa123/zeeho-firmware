// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e9dff0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02ddb238
// 地址：0x2ddb238
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02ddb238(undefined4 param_1,undefined1 *param_2,uint param_3,int param_4)

{
  bool bVar1;

  if (param_4 == 0) {
    bVar1 = false;
    if (8 < (int)param_3) {
      bVar1 = true;
      param_3 = (uint)(byte)(&DAT_ram_02e9dff0)[param_3];
    }
  }
  else {
    bVar1 = param_4 == 2;
  }
  *param_2 = (char)param_3;
  param_2[2] = bVar1;
  return;
}
