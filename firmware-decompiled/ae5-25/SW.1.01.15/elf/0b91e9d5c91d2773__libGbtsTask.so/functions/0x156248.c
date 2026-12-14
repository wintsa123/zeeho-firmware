// 功能：实现 CsrBtMapcAddNotiCfmHandler：设置、写入或发送数据；调用 FUN_0015413c、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtMapcAddNotiCfmHandler
// 地址：0x156248
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcAddNotiCfmHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_0015413c(param_1 + 0x21,param_1 + 0x28);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
