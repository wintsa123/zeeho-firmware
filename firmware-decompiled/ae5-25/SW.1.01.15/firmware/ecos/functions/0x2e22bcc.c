// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e22e50、FUN_ram_02e22e72，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e22bcc
// 地址：0x2e22bcc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e22bcc(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  if (param_2 < 5) {
    FUN_ram_02e22e50();
  }
  else {
    FUN_ram_02e22e72(param_1,param_2,&local_18);
  }
  *(char *)(param_3 + 2) = (char)local_18;
  return;
}
