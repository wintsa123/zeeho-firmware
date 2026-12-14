// 功能：实现 BTSrv_getLocalBtAddr：查询、读取或获取所需数据；调用 is_log_enable、get_log_level、__android_log_print、BTAddr_t_to_str、__stack_chk_fail，使用字符串 "goc-ipc"，根据条件分支处理，读写参数对象字段。
// 名称：BTSrv_getLocalBtAddr
// 地址：0x1a7c8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_getLocalBtAddr(BTAddr_ *param_1)

{
  int iVar1;
  char acStack_2c [16];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_getLocalBtAddr");
  }
  if (param_1 != (BTAddr_ *)0x0) {
    *(undefined4 *)param_1 = (undefined4)local_addr;
    *(undefined2 *)(param_1 + 4) = local_addr._4_2_;
  }
  BTAddr_t_to_str(param_1,acStack_2c);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s ,pstBtAddr:%s","BTSrv_getLocalBtAddr",acStack_2c);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
