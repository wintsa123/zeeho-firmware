// 功能：实现 sm_find_by_tbdaddr_and_trans：查询、读取或获取所需数据；调用 dm_acl_find_by_tbdaddr_acl_type、__stack_chk_fail，根据条件分支处理。
// 名称：sm_find_by_tbdaddr_and_trans
// 地址：0x269de4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_find_by_tbdaddr_and_trans(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_tbdaddr_acl_type();
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(iVar2 + 0x54);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
