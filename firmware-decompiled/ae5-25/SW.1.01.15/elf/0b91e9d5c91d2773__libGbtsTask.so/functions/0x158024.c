// 功能：实现 CsrBtOpsPutResHandler：设置、写入或发送数据；调用 __stack_chk_fail、ObexUtilServPutResponse，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtOpsPutResHandler
// 地址：0x158024
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpsPutResHandler(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;

  iVar1 = __stack_chk_guard;
  bVar3 = *(byte *)(param_2 + 2);
  if ((bVar3 & 0x7f) == 0x20 && *(char *)(param_1 + 0xc) == '\0') {
    bVar3 = 0x10;
    *(undefined1 *)(param_2 + 2) = 0x10;
  }
  if (*(char *)(param_2 + 3) == '\0') {
    uVar2 = 0xff;
  }
  else {
    uVar2 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(undefined4 *)(param_1 + 4),iVar1,uVar2);
  }
  ObexUtilServPutResponse(*(undefined4 *)(param_1 + 4),bVar3);
  return;
}
