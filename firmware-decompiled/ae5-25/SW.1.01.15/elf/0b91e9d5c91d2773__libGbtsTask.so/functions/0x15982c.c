// 功能：实现 CsrBtObexGetAppParametersOffset：查询、读取或获取所需数据；调用 CsrBtObexHeaderIndex、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtObexGetAppParametersOffset
// 地址：0x15982c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtObexGetAppParametersOffset
               (undefined4 param_1,undefined4 param_2,int param_3,short *param_4,short *param_5)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_26;
  int local_24;

  local_24 = __stack_chk_guard;
  *param_4 = 0;
  *param_5 = 0;
  iVar1 = CsrBtObexHeaderIndex(param_1,param_2,0x4c,&local_26);
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((local_26 < 4) || (param_3 < (int)(iVar1 + (uint)local_26))) {
      uVar2 = 0;
    }
    else {
      *param_4 = (short)iVar1 + 3;
      uVar2 = 1;
      *param_5 = local_26 - 3;
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
