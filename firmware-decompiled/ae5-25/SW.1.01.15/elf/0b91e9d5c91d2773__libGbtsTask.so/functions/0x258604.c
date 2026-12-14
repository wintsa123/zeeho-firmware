// 功能：实现 sds_fn_register_cfm_err：初始化、分配或创建对象并建立所需关联；调用 Send_SDS_Register_Cfm、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sds_fn_register_cfm_err
// 地址：0x258604
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sds_fn_register_cfm_err(void)

{
  int iVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  iVar1 = sdscb;
  *(undefined1 *)(sdscb + 0x5e) = 0;
  *(undefined2 *)(iVar1 + 0x60) = 0;
  Send_SDS_Register_Cfm(sdscon._12_4_,0x2001,sdscon._16_2_);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
