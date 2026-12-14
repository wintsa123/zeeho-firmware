// 功能：实现 rfc_handle_init_req：解析输入并执行相应处理流程；调用 L2CA_RegisterReq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_handle_init_req
// 地址：0x2813c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_handle_init_req(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)*param_1;
  *puVar2 = *(undefined2 *)(param_2 + 2);
  *(undefined1 *)(puVar2 + 1) = 0;
  L2CA_RegisterReq(3,RFCOMM_IFACEQUEUE,9,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
