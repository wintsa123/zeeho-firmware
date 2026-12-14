// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4638，根据条件分支处理，返回处理结果。
// 名称：FUN_00082590
// 地址：0x82590
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00082590(short param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000a4638(param_3);
  iVar2 = FUN_000a4638(param_2);
  iVar1 = (int)(short)(iVar1 - iVar2 >> 0xd) * (int)param_1 * 2 >> 0x10;
  if (param_4 != 0) {
    iVar1 = iVar1 * 0xc4e0 >> 0x10;
  }
  return ((iVar1 + 0x100) * 0x10000 >> 0x19) << 1;
}
