// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085074、FUN_000986e0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000912ec
// 地址：0x912ec
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000912ec(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 5;
  do {
    iVar1 = FUN_00085074(param_1,param_2 | 0x800,0x180);
    if (-1 < iVar1) {
      if (param_2 == (param_2 | 0x800)) {
        return iVar1;
      }
      FUN_000986e0(iVar1,4,param_2);
      return iVar1;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return iVar1;
}
