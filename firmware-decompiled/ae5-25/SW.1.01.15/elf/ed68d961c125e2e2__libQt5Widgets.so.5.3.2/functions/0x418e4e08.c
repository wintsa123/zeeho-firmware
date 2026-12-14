// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419118b4，操作全局量 DAT_419a81a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e4e08
// 地址：0x418e4e08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 FUN_418e4e08(int param_1)

{
  undefined1 uVar1;
  uint uVar2;

  uVar2 = FUN_419118b4(param_1 + 0x24);
  if (uVar2 < 4) {
    uVar1 = (&DAT_419a81a8)[uVar2];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
