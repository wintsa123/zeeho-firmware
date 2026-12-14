// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41debbc4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41debcfc
// 地址：0x41debcfc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41debcfc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_2 * 0x14 + *(int *)(param_1 + 0x74);
  iVar4 = *(int *)(iVar3 + 8);
  if (param_5 < iVar4) {
    return 0xffffffff;
  }
  iVar3 = *(int *)(iVar3 + 0xc);
  if (iVar3 < param_5) {
    return 1;
  }
  bVar2 = iVar4 == param_5;
  if (iVar3 == param_5) {
    bVar2 = bVar2 | 2;
  }
  else if (iVar4 != param_5) {
    return 0;
  }
  uVar1 = FUN_41debbc4(param_1,bVar2);
  return uVar1;
}
