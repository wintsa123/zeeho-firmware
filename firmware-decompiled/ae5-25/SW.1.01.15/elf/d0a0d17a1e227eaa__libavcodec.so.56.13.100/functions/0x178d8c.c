// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00178404，读写参数对象字段。
// 名称：FUN_00178d8c
// 地址：0x178d8c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00178d8c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1 + param_3 * 8;
  iVar2 = param_2 + param_4 * 8;
  FUN_00178404();
  FUN_00178404(param_1 + 0x10,param_2 + 0x10,param_3,param_4);
  FUN_00178404(iVar1,iVar2,param_3,param_4);
  FUN_00178404(iVar1 + 0x10,iVar2 + 0x10,param_3,param_4);
  return;
}
