// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000198c4、FUN_0003ff0c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b640
// 地址：0x1b640
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_0001b640(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r3;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  iVar1 = FUN_000198c4(iVar3 + 0x98);
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = FUN_0003ff0c(*(undefined4 *)(iVar3 + 0x94),0xffffffff,0xffffffff,extraout_r3,0);
  if ((int)uVar2 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = uVar2 & 1;
  }
  return uVar2;
}
