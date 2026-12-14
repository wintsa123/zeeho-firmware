// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055384、FUN_0009546c、FUN_0005551c，操作全局量 DAT_000d9a5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000558f8
// 地址：0x558f8
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_000558f8(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)FUN_00055384();
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
    iVar2 = FUN_0009546c(*piVar1);
    *piVar1 = iVar2;
    FUN_0005551c();
  }
  return iVar3 == 0;
}
