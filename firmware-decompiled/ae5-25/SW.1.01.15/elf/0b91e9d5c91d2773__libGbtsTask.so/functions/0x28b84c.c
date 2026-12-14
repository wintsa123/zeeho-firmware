// 功能：实现 CsrBtWriteUint16Val：设置、写入或发送数据；调用 CsrBtWriteUint8Val、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtWriteUint16Val
// 地址：0x28b84c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtWriteUint16Val(undefined4 param_1,uint param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtWriteUint8Val(param_1,param_2 >> 8);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtWriteUint8Val(param_1,param_2 & 0xff);
  return;
}
