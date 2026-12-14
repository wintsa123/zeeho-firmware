// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0027d6dc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002825d0
// 地址：0x2825d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002825d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x3c);
  if ((iVar3 != 0) && (iVar1 = *(int *)(iVar3 + 0x2e8), iVar1 != 0)) {
    iVar2 = 0;
    while( true ) {
      iVar1 = iVar1 + iVar2;
      iVar2 = iVar2 + 0xd8;
      FUN_0027d6dc(iVar3,iVar1);
      if (iVar2 == 0x1e60) break;
      iVar1 = *(int *)(iVar3 + 0x2e8);
    }
    *(undefined4 *)(iVar3 + 0x71c) = 0;
    *(undefined4 *)(iVar3 + 0x718) = 0;
    *(undefined4 *)(iVar3 + 0x720) = 0;
    FUN_0027d6dc(iVar3,iVar3 + 0x640);
    FUN_0027d6dc(iVar3,iVar3 + 0x3b8);
    FUN_0027d6dc(iVar3,iVar3 + 0x490);
    *(undefined4 *)(iVar3 + 0x7a4) = 0;
    *(undefined4 *)(iVar3 + 0x10b0) = 0;
    *(undefined4 *)(iVar3 + 0x10ac) = 0;
    *(undefined4 *)(iVar3 + 0x15ac) = 0;
    *(undefined4 *)(iVar3 + 0x15b0) = 0;
    *(undefined4 *)(iVar3 + 0x15b4) = 0;
    *(undefined4 *)(iVar3 + 0x159c) = 0;
    *(undefined4 *)(iVar3 + 0x15a8) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x15a0) = 0;
    *(undefined4 *)(iVar3 + 0x16a8) = 0;
    *(undefined2 *)(iVar3 + 0x1618) = 0;
  }
  return;
}
