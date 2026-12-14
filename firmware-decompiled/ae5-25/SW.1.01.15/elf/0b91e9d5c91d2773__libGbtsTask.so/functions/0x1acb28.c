// 功能：实现 CsrBtCmL2caRegisterReqHandler：初始化、分配或创建对象并建立所需关联；调用 L2CA_RegisterReq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caRegisterReqHandler
// 地址：0x1acb28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caRegisterReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = *param_1;
  uVar1 = *(undefined2 *)(iVar3 + 10);
  *(undefined2 *)(param_1 + 0x5c) = *(undefined2 *)(iVar3 + 2);
  *(undefined2 *)(param_1 + 0x69) = uVar1;
  L2CA_RegisterReq(*(undefined2 *)(iVar3 + 4),CSR_BT_CM_IFACEQUEUE,*(undefined2 *)(iVar3 + 6),0,0);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
