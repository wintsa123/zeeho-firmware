// 功能：实现 CsrBtGattAttServiceChangedMsgHandler：处理相关业务逻辑；调用 CsrCmnListIterate、CsrBtGattReadByUuidPrivateHandler、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattAttServiceChangedMsgHandler
// 地址：0x2e3f9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttServiceChangedMsgHandler(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int local_44;
  int local_40;
  uint local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ushort local_30;
  ushort local_2e;
  int local_2c;

  local_3c = *(uint *)(param_3 + 0xc);
  uStack_38 = *(undefined4 *)(param_3 + 0x10);
  uStack_34 = *(undefined4 *)(param_3 + 0x14);
  uVar1 = **(ushort **)(param_2 + 0xc);
  uVar2 = (*(ushort **)(param_2 + 0xc))[1];
  local_2c = __stack_chk_guard;
  local_44 = param_1;
  local_40 = param_3;
  local_30 = uVar1;
  local_2e = uVar2;
  CsrCmnListIterate(param_1 + 0x28,CsrBtGattServiceChangedIndSendHandler,&local_44);
  if (*(ushort *)(param_2 + 6) <= uVar2 && uVar1 <= *(ushort *)(param_2 + 6)) {
    local_40 = 0;
    local_44 = CONCAT22(local_44._2_2_,*(undefined2 *)(param_3 + 0x44));
    local_3c = local_3c & 0xffffff00;
    CsrCmnListIterate(param_1 + 0x40,CsrBtGattConnInstUpdateServiceHandle,&local_44);
    CsrBtGattReadByUuidPrivateHandler(param_1,0x2a05,*(undefined4 *)(param_3 + 0x20));
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
