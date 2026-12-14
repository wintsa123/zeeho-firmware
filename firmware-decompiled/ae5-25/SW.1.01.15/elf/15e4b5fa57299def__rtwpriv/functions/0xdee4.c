// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000e878，操作全局量 DAT_0003d7e4、DAT_0003a19f，根据条件分支处理，返回处理结果。
// 名称：FUN_0000dee4
// 地址：0xdee4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000dee4(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_0000e878(DAT_0003d7e4);
  if ((int)puVar1 - 1U < 0xfffffffd || puVar1 == (undefined4 *)0xfffffffe) {
    return *puVar1;
  }
  if (DAT_0003a19f == '\0') {
    uVar2 = 1;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}
