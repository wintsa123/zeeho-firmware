// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000672d0、FUN_0009021a、FUN_0008a3e4、FUN_00080c24，操作全局量 DAT_000d9a80、DAT_000a5e2b，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006747c
// 地址：0x6747c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006747c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  FUN_000672d0();
  uVar1 = FUN_0009021a(param_1);
  *(undefined1 *)(DAT_000d9a80 + 0x50) = 0;
  iVar2 = FUN_0008a3e4(uVar1,&DAT_000a5e2b);
  if (iVar2 == 0) {
    FUN_00080c24();
  }
  return;
}
