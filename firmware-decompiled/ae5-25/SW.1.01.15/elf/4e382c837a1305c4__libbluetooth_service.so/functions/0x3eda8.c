// 功能：实现 BTPhone_updateCallState：设置、写入或发送数据；调用 __android_log_print、FUN_0003eb14、BTPhone_sm_do_sm，使用字符串 "%s "，根据条件分支处理，返回处理结果。
// 名称：BTPhone_updateCallState
// 地址：0x3eda8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_updateCallState(BTAddr_*) */

bool BTPhone_updateCallState(BTAddr_ *param_1)

{
  bool bVar1;
  BTAddr_ *local_10;
  int iStack_c;

  local_10 = param_1;
  __android_log_print(3,0,"%s\n","BTPhone_updateCallState");
  iStack_c = FUN_0003eb14(param_1);
  bVar1 = iStack_c != 0;
  if (bVar1) {
    local_10 = (BTAddr_ *)(*(int *)(iStack_c + 0xc) * 10 + *(int *)(iStack_c + 0x10));
    BTPhone_sm_do_sm((btphone_sm_msg_t *)&local_10);
  }
  else {
    __android_log_print(6,0,"pCtrl NULL\n");
  }
  return !bVar1;
}
