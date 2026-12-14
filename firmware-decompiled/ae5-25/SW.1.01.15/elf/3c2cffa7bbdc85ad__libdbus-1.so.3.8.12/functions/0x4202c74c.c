// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c6bc、FUN_4202c658，根据条件分支处理，返回处理结果。
// 名称：FUN_4202c74c
// 地址：0x4202c74c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202c74c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_4202c6bc();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *(undefined4 *)(iVar1 + 8);
  FUN_4202c658(param_1);
  return uVar2;
}
