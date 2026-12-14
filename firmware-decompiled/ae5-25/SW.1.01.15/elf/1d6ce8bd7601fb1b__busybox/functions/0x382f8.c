// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097164、FUN_00091322，操作全局量 DAT_000d9a80、DAT_000d9ab8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000382f8
// 地址：0x382f8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000382f8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_00097164(0,param_1,param_2);
  iVar1 = DAT_000d9a80;
  if (iVar2 - 1U < 0xfffffffd || iVar2 == -2) {
    uVar3 = FUN_00091322(*(undefined4 *)(DAT_000d9a80 + -0x30),param_1,iVar2,DAT_000d9ab8);
    *(undefined4 *)(iVar1 + -0x30) = uVar3;
    *(int *)(iVar1 + -0x14) = *(int *)(iVar1 + -0x14) + iVar2;
  }
  return iVar2;
}
