// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3f5ca、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Invalid parameter \'dInstId\' =…"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e44e9e
// 地址：0x2e44e9e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e44e9e(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 < 2) {
    iVar1 = FUN_ram_02e3f5ca(0,param_2,param_3,param_1);
    return iVar1 != 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid parameter \'dInstId\' = %d \n","MID_DISP_Get_VideoIoInfo",
                   0xeac);
  return true;
}
