// 功能：实现 dm_acl_client_deinit_l2cap：清理、释放相关资源或注销对象；调用 CH_FlushCidcbData、CIDME_FreeCidcb、__stack_chk_fail、CH_FlushChcb，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dm_acl_client_deinit_l2cap
// 地址：0x276458
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_client_deinit_l2cap(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  iVar2 = __stack_chk_guard;
  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    piVar3 = (int *)*piVar1;
    CH_FlushCidcbData(piVar1[1],piVar1,0x822);
    CIDME_FreeCidcb(piVar1);
    *param_1 = (int)piVar3;
    piVar1 = piVar3;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CH_FlushChcb(param_1,0x822);
  return;
}
