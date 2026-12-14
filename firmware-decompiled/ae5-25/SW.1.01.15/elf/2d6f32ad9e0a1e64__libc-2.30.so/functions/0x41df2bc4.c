// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41df25c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41df2bc4
// 地址：0x41df2bc4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41df2bc4(int param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  uVar4 = 0xffffffff;
  while( true ) {
    iVar2 = FUN_41df25c4(param_2,param_1,param_3);
    bVar1 = param_2[4];
    uVar3 = (uint)*param_2;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar2;
    if (bVar1 == 2) {
      return 0xfffffffe;
    }
    if (bVar1 == 0x18 || uVar3 == 0x2c) break;
    if ((bVar1 == 1) && (uVar4 != 0xfffffffe && (uVar3 - 0x30 & 0xff) < 10)) {
      iVar2 = uVar4 * 10 + uVar3;
      bVar5 = uVar4 != 0xffffffff;
      uVar4 = uVar3 - 0x30;
      if (bVar5) {
        if (0x802f < iVar2) {
          iVar2 = 0x8030;
        }
        uVar4 = iVar2 - 0x30;
      }
    }
    else {
      uVar4 = 0xfffffffe;
    }
  }
  return uVar4;
}
