// 功能：实现 CsrBtUtilRfcConVerifyCmMsg：检查条件或比较数据并返回判断结果；调用 CsrBtUtilSdcVerifyCmMsg、__stack_chk_fail，操作全局量 DAT_00465b80，根据条件分支处理。
// 名称：CsrBtUtilRfcConVerifyCmMsg
// 地址：0x28f6a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilRfcConVerifyCmMsg(ushort *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtUtilSdcVerifyCmMsg();
  if (iVar2 == 0) {
    bVar3 = false;
    if ((*param_1 ^ 0x8000) < 0xe) {
      bVar3 = *(int *)(&DAT_00465b80 + (*param_1 ^ 0x8000) * 4) != 0;
    }
  }
  else {
    bVar3 = true;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}
