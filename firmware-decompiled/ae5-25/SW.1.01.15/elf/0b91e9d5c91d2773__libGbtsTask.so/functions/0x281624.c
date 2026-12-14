// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 rfc_get_reg_server_chan、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00281624
// 地址：0x281624
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00281624(int *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;

  iVar1 = __stack_chk_guard;
  bVar3 = *(byte *)(*(int *)(*param_1 + 8) + 10);
  do {
    if (bVar3 < 0x1e) {
      bVar3 = bVar3 + 1;
    }
    else {
      bVar3 = 1;
    }
    iVar2 = rfc_get_reg_server_chan(param_1,bVar3);
  } while (iVar2 != 0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}
