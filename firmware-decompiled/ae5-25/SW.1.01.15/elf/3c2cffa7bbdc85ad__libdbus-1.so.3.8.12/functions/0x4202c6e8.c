// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c6c4、FUN_4202c658，根据条件分支处理，返回处理结果。
// 名称：FUN_4202c6e8
// 地址：0x4202c6e8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202c6e8(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_4202c6c4();
  if (iVar1 != 0) {
    FUN_4202c658(param_1,iVar1);
  }
  return iVar1 != 0;
}
