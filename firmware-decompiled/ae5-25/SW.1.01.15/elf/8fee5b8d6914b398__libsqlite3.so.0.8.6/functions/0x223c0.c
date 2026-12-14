// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000223c0
// 地址：0x223c0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000223c0(byte *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
                 int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  uVar2 = *param_5;
  uVar3 = param_5[1];
  iVar4 = param_6 * param_2 + 4;
  iVar1 = param_4 + iVar4;
  *(char *)(param_4 + iVar4) = (char)((uint)uVar3 >> 0x18);
  *(char *)(iVar1 + 7) = (char)uVar2;
  *(char *)(iVar1 + 1) = (char)((uint)uVar3 >> 0x10);
  *(char *)(iVar1 + 3) = (char)uVar3;
  *(char *)(iVar1 + 2) = (char)((uint)uVar3 >> 8);
  *(char *)(iVar1 + 4) = (char)((uint)uVar2 >> 0x18);
  *(char *)(iVar1 + 5) = (char)((uint)uVar2 >> 0x10);
  *(char *)(iVar1 + 6) = (char)((uint)uVar2 >> 8);
  if (*param_1 != 0) {
    param_5 = param_5 + 1;
    iVar4 = 0;
    iVar1 = iVar1 + 0xc;
    do {
      param_5 = param_5 + 1;
      uVar2 = *param_5;
      iVar4 = iVar4 + 1;
      *(char *)(iVar1 + -1) = (char)uVar2;
      *(char *)(iVar1 + -4) = (char)((uint)uVar2 >> 0x18);
      *(char *)(iVar1 + -3) = (char)((uint)uVar2 >> 0x10);
      *(char *)(iVar1 + -2) = (char)((uint)uVar2 >> 8);
      iVar1 = iVar1 + 4;
    } while (iVar4 < (int)((uint)*param_1 * 2));
  }
  *param_3 = 1;
  return;
}
