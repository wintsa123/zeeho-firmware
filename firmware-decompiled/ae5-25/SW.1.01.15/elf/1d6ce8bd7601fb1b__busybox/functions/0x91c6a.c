// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b248、FUN_0009d99a，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00091c6a
// 地址：0x91c6a
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00091c6a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_118 [256];

  iVar2 = 0;
  iVar3 = 0;
  do {
    iVar1 = FUN_0008b248(param_1,iVar2,param_2);
    if (iVar1 == 0) {
      local_118[iVar3] = (char)iVar2;
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x100);
  FUN_0009d99a(param_1,local_118,iVar3);
  return iVar3;
}
