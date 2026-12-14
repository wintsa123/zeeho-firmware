// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41006378，根据条件分支处理。
// 名称：FUN_41009fc4
// 地址：0x41009fc4
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41009fc4(int *param_1)

{
  int iVar1;
  byte bVar2;

  iVar1 = *param_1;
  if ((*(byte *)(iVar1 + 0x198) & 3) == 0) {
    bVar2 = 1;
  }
  else {
    bVar2 = *(byte *)(iVar1 + 0x198) & 3;
  }
  iVar1 = FUN_41006378(iVar1,param_1[4],bVar2,param_1[1],param_1[2],*(undefined4 *)(iVar1 + 0x18));
  param_1[5] = iVar1;
  return;
}
