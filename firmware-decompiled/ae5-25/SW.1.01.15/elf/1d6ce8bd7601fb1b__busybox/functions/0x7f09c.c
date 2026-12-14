// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_00097564、FUN_0008b2f8、FUN_0007ef1c，操作全局量 DAT_000d9a84，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007f09c
// 地址：0x7f09c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f09c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    return 0;
  }
  FUN_0008603c(*(undefined4 *)(param_1 + 0x1c));
  iVar1 = FUN_00097564(param_2,(uint)*(byte *)(param_1 + 0x17) + *(int *)(DAT_000d9a84 + 100));
  *(int *)(param_1 + 0x1c) = iVar1;
  FUN_0008b2f8((uint)*(byte *)(param_1 + 0x17) + iVar1,iVar1,*(undefined4 *)(DAT_000d9a84 + 100));
  uVar2 = FUN_0007ef1c(param_1,(uint)*(byte *)(param_1 + 0x17) + iVar1,iVar1);
  return uVar2;
}
