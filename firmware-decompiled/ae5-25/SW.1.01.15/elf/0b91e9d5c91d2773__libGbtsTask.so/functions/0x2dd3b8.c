// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 attlib_read_blob_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002dd3b8
// 地址：0x2dd3b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002dd3b8(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_3 == 0 && param_4 == 0x21) {
    attlib_read_blob_req
              (CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(param_2 + 0x2e),
               *(undefined2 *)(param_2 + 0x16),*(undefined2 *)(param_2 + 0x1c),0);
    *(undefined1 *)(param_2 + 0x14) = 2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_3 == 0 && param_4 == 0x21);
  }
  return;
}
