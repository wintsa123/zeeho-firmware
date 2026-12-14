// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e38298、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Invalid parameter \'dInstId\' =…"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e44356
// 地址：0x2e44356
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e44356(int param_1)

{
  if ((param_1 == 0) || (param_1 == 1)) {
    FUN_ram_02e38298();
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid parameter \'dInstId\' = %d \n","MID_DISP_GetDTGFieldID",
                   0x9e1,param_1);
  return 1;
}
