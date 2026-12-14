// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_ExtractFrame，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003f644
// 地址：0x3f644
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0003f644(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x636d6170,param_2,param_1 + 0x1f8);
  if ((iVar1 == 0) &&
     (iVar1 = FT_Stream_ExtractFrame(param_2,*(undefined4 *)(param_1 + 0x1f8),param_1 + 500),
     iVar1 != 0)) {
    *(undefined4 *)(param_1 + 0x1f8) = 0;
    return;
  }
  return;
}
