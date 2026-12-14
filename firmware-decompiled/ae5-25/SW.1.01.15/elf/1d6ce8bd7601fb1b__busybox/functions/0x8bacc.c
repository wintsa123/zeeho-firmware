// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ec00，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008bacc
// 地址：0x8bacc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008bacc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  if (iVar3 != 0) {
    iVar1 = FUN_0008ec00(iVar3);
    iVar2 = 0;
    if (*(char *)(iVar3 + iVar1) != '\0') {
      iVar2 = iVar3 + iVar1 + 1;
      *(undefined1 *)(iVar3 + iVar1) = 0;
    }
    *param_1 = iVar2;
  }
  return iVar3;
}
