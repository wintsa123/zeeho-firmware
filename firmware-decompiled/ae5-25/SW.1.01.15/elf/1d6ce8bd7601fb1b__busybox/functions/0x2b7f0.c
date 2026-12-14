// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097a02，使用字符串 "evenp"，并访问全局量 DAT_000a2f30，根据条件分支处理。
// 名称：FUN_0002b7f0
// 地址：0x2b7f0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 *
FUN_0002b7f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = FUN_00097a02("evenp",param_1,param_3,param_4,param_4);
  if (iVar1 < 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    puVar2 = &DAT_000a2f30 + iVar1 * 8;
  }
  return puVar2;
}
