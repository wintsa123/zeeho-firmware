// 功能：实现 sds_fn_register_cfm_ok：初始化、分配或创建对象并建立所需关联；调用 Send_SDS_Register_Cfm、__stack_chk_fail，根据条件分支处理。
// 名称：sds_fn_register_cfm_ok
// 地址：0x2585c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sds_fn_register_cfm_ok(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  Send_SDS_Register_Cfm(sdscon._12_4_ + -1,0,sdscon._16_2_);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
