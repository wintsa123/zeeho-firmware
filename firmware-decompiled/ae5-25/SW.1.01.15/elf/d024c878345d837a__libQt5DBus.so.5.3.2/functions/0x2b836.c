// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b7d6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b836
// 地址：0x2b836
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002b836(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = param_1[1];
  if (iVar1 == *param_1) {
    FUN_0002b7d6(param_1,iVar1,iVar1 << 1,*param_1,param_4);
  }
  iVar1 = param_1[1];
  uVar2 = *param_2;
  param_1[1] = iVar1 + 1;
  *(undefined4 *)(param_1[2] + iVar1 * 4) = uVar2;
  return;
}
