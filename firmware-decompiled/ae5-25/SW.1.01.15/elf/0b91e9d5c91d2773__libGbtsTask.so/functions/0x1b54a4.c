// 功能：实现 CsrBtCmSdcOpenReqHandler：初始化、分配或创建对象并建立所需关联；调用 FUN_001b5198、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSdcOpenReqHandler
// 地址：0x1b54a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdcOpenReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  *(undefined1 *)(param_1 + 0x5b) = 0xff;
  iVar1 = __stack_chk_guard;
  FUN_001b5198(param_1,*(undefined2 *)(iVar2 + 2),*(undefined4 *)(iVar2 + 4),
               *(undefined4 *)(iVar2 + 8),0,1,0,0,0,0,1,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
