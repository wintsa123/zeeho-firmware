// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b2f8、FUN_0009805c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009809e
// 地址：0x9809e
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009809e(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0xc);
  do {
    do {
      if (param_3 == 0) {
        return 1;
      }
      uVar2 = *(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0xc);
      if (param_3 <= uVar2) {
        uVar2 = param_3;
      }
      iVar4 = param_2 + uVar2;
      param_3 = param_3 - uVar2;
      FUN_0008b2f8(*(int *)(iVar3 + 0xc),param_2,uVar2);
      iVar1 = *(int *)(iVar3 + 0xc) + uVar2;
      *(int *)(iVar3 + 0xc) = iVar1;
      param_2 = iVar4;
    } while (iVar1 != *(int *)(iVar3 + 0x10));
    *(undefined4 *)(iVar3 + 0x18) = 1;
    iVar1 = FUN_0009805c(iVar3,0);
  } while (iVar1 != 0);
  return 0;
}
