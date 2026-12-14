// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009a48c
// 地址：0x9a48c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0009a48c(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x3c);
  iVar2 = param_2[9];
  iVar4 = iVar5 * 0x10;
  *(undefined1 *)(param_1 + iVar4) = 1;
  *(undefined4 *)(param_1 + iVar4 + 4) = param_3;
  if (iVar2 == 0) {
    FUN_0009a184(param_2 + 2,param_2[1],0);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(param_2 + 2,*param_2);
  }
  *param_2 = 0;
  param_2[1] = 0;
  uVar1 = FUN_0009a1c8(param_2 + 2);
  uVar3 = *(int *)(param_1 + 0x3c) + 1;
  *(undefined4 *)(iVar4 + param_1 + 8) = 0;
  *(undefined4 *)(iVar4 + param_1 + 0xc) = uVar1;
  *(uint *)(param_1 + 0x3c) =
       uVar3 - (((uint)((ulonglong)uVar3 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar3 / 3);
  return iVar5;
}
