// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202caa0、FUN_4202cd6c，读写参数对象字段。
// 名称：FUN_4202cd84
// 地址：0x4202cd84
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202cd84(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_4;
  iVar1 = FUN_4202caa0();
  iVar2 = FUN_4202cd6c(param_2);
  *param_4 = (((iVar3 + 3U & 0xfffffffc) - 1) + iVar2 & -iVar2) + iVar1;
  return;
}
