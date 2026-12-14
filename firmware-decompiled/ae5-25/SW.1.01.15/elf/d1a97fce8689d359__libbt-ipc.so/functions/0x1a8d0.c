// 功能：实现 BTSrv_getPhoneinfo：查询、读取或获取所需数据；调用 is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "goc-ipc"，根据条件分支处理，返回处理结果。
// 名称：BTSrv_getPhoneinfo
// 地址：0x1a8d0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* BTSrv_getPhoneinfo(BTAddr_*, char*) */

void BTSrv_getPhoneinfo(BTAddr_ *param_1,char *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable(param_1);
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","BTSrv_getPhoneinfo");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
