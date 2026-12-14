// 功能：实现 CsrBtCmPropgateAclConnectEvents：初始化、分配或创建对象并建立所需关联；调用 FUN_001a78c0、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmPropgateAclConnectEvents
// 地址：0x1a7e38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropgateAclConnectEvents(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_3 + 0x18) == '\0') {
    FUN_001a78c0(param_2,0,0xc,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),
                 *(byte *)(param_3 + 0x10) & 1,*(undefined4 *)(param_3 + 0x14),
                 *(undefined2 *)(param_3 + 0x22));
  }
  else {
    FUN_001a78c0(param_2,*(char *)(param_3 + 0x18),0,*(undefined4 *)(param_3 + 8),
                 *(undefined4 *)(param_3 + 0xc),*(byte *)(param_3 + 0x10) & 1,
                 *(undefined4 *)(param_3 + 0x14),0xffff);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
