// 功能：实现 CsrBtScSetAuthRequirementsReqHandler：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSetAuthRequirementsReqHandler
// 地址：0x1893e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSetAuthRequirementsReqHandler(int param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;

  iVar3 = __stack_chk_guard;
  bVar1 = *(byte *)(*(int *)(param_1 + 0x20) + 2);
  if (bVar1 < 6) {
    *(byte *)(param_1 + 0x106) = bVar1;
  }
  sVar2 = *(short *)(*(int *)(param_1 + 0x20) + 4);
  if (sVar2 != 0x1000 && sVar2 != -1) {
    *(short *)(param_1 + 0x14a) = sVar2;
    if (*(byte *)(param_1 + 4) < 2) {
      *(short *)(param_1 + 0x148) = sVar2;
    }
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
