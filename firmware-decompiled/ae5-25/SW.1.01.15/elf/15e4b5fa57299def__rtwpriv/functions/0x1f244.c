// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000e78c，操作全局量 DAT_0003ef54、DAT_0001e41d，根据条件分支处理，返回处理结果。
// 名称：FUN_0001f244
// 地址：0x1f244
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f244(void)

{
  int iVar1;

  iVar1 = FUN_0000e78c(&DAT_0003ef54,&DAT_0001e41d);
  if (iVar1 == 0) {
    DAT_0003e4ac = 1;
    iVar1 = FUN_0000e78c(&DAT_0003ef4c,&DAT_0001e48d);
    if (iVar1 == 0) {
      DAT_0003e4a0 = 1;
      return 0;
    }
  }
  return 1;
}
