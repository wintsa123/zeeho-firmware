// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d99a、FUN_0008ba80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009463c
// 地址：0x9463c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009463c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;

  iVar3 = param_1 + 0x20;
  FUN_0009d99a(iVar3);
  iVar1 = FUN_0008ba80(iVar3,param_3);
  while (iVar1 != 0) {
    bVar2 = *(char *)(iVar3 + iVar1 + -1) - 9;
    if ((bVar2 != 0x17) && (4 < bVar2)) break;
    iVar1 = iVar1 + -1;
  }
  *(undefined1 *)(iVar1 + param_1 + 0x20) = 0;
  return;
}
