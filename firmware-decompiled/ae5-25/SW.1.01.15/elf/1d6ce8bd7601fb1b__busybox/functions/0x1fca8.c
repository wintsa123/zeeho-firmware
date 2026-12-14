// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_00097610、FUN_0001f7a8，操作全局量 DAT_000d9a80，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001fca8
// 地址：0x1fca8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001fca8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = DAT_000d9a80;
  FUN_0008603c(*(undefined4 *)(DAT_000d9a80 + 0x58));
  *(int *)(iVar1 + 0x5c) = param_2 * param_1 + 8;
  uVar2 = FUN_00097610();
  *(undefined4 *)(iVar1 + 0x58) = uVar2;
  FUN_0001f7a8();
  iVar3 = param_2;
  for (iVar4 = 1; iVar4 < param_1 + -1; iVar4 = iVar4 + 1) {
    *(undefined1 *)(*(int *)(iVar1 + 0x58) + iVar3) = 0x7e;
    iVar3 = iVar3 + param_2;
  }
  return;
}
