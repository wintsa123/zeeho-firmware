// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000de624、FUN_000ec004、FUN_000ec338、FUN_000e8dc4、FUN_000eb6c8，操作全局量 DAT_001899d0，根据条件分支处理。
// 名称：FUN_000e8fc0
// 地址：0xe8fc0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e8fc0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_001899d0 == '\0') {
    return;
  }
  if (param_2[1] == 0) {
    FUN_000de624(param_1,0,param_3,param_4);
    return;
  }
  iVar2 = *(int *)*param_2;
  uVar1 = FUN_000ec004();
  iVar2 = FUN_000ec338(uVar1,iVar2 - 3U & 0xfffffffe);
  if (DAT_001899d0 != '\0') {
    FUN_000e8dc4(param_1,iVar2 + 4,param_3);
  }
  FUN_000eb6c8(iVar2);
  return;
}
