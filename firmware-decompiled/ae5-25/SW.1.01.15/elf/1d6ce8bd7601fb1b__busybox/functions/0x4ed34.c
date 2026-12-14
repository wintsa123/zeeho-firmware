// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000578ac、FUN_000567d4、FUN_0005546c，操作全局量 DAT_000d9a5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004ed34
// 地址：0x4ed34
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ed34(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = FUN_000578ac();
  if (iVar2 != 0) {
    return 0;
  }
  if (*(int *)(param_2 + 4) != 0) {
    uVar1 = FUN_000567d4();
    *DAT_000d9a5c = uVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0005546c(4);
}
