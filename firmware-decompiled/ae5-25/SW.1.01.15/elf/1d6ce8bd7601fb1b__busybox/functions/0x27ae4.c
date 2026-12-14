// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027a70，操作全局量 DAT_000d9a80，根据条件分支处理，返回处理结果。
// 名称：FUN_00027ae4
// 地址：0x27ae4
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00027ae4(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = FUN_00027a70();
  puVar1 = DAT_000d9a80;
  if (iVar2 != 0) {
    DAT_000d9a80[4] = iVar2;
    *puVar1 = param_1;
  }
  return iVar2 != 0;
}
