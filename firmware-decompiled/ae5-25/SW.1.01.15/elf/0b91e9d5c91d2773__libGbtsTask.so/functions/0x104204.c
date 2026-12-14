// 功能：实现 hidd_is_connected：检查条件或比较数据并返回判断结果；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 DAT_0047a838，根据条件分支处理。
// 名称：hidd_is_connected
// 地址：0x104204
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidd_is_connected(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (((param_1 == 0) || (DAT_0047a838 == (char *)0x0)) ||
     (iVar3 = CsrBtBdAddrEq(param_1,DAT_0047a838 + 0x18), iVar3 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = *DAT_0047a838 == '\x03';
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
