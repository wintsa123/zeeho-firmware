// 功能：实现 CsrBtSdQueueHandler：处理相关业务逻辑；调用 CsrMessageQueuePop、CsrMessageQueuePush、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtSdQueueHandler
// 地址：0x193ea0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdQueueHandler(int param_1,uint param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  short local_36;
  ushort *local_34;
  undefined4 local_30;
  int local_2c;

  uVar3 = 0;
  local_30 = 0;
  local_2c = __stack_chk_guard;
  while (iVar1 = CsrMessageQueuePop(param_1 + 0xc,&local_36,&local_34), iVar2 = __stack_chk_guard,
        iVar1 != 0) {
    if ((local_36 == 0x11e) && (*local_34 == param_2)) {
      iVar2 = (*param_3)(param_1,local_34);
      if (iVar2 == 0) {
        CsrMessageQueuePush(&local_30,local_36,local_34);
      }
      else {
        uVar3 = 1;
      }
    }
    else {
      CsrMessageQueuePush(&local_30);
    }
  }
  *(undefined4 *)(param_1 + 0xc) = local_30;
  if (local_2c != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
