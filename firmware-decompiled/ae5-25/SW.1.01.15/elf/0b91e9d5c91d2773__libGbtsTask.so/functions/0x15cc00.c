// 功能：实现 ObexUtilCliSetL2capPsm：设置、写入或发送数据；调用 FUN_0015b5f8、CsrBtUtilRfcConCancel、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilCliSetL2capPsm
// 地址：0x15cc00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilCliSetL2capPsm(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  if ((param_1 == 0) || (1 < *(byte *)(param_1 + 0xe))) {
    uVar2 = 1;
  }
  else {
    *(undefined2 *)(param_1 + 0xcc) = param_2;
    if (*(int *)(param_1 + 0xc0) == 0) {
      bVar3 = 0;
    }
    else {
      bVar3 = *(byte *)(param_1 + 0xe) & 1;
    }
    if (bVar3 == 0) {
      uVar2 = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xf) = 1;
      *(undefined1 *)(param_1 + 0xe) = 2;
      iVar4 = *(int *)(*(int *)(param_1 + 0xc0) + 0x3c);
      if (iVar4 == 0) {
        FUN_0015b5f8();
        uVar2 = 0;
      }
      else {
        CsrBtUtilRfcConCancel(param_1,iVar4);
        uVar2 = 0;
      }
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
