// 功能：实现 CH_RemoveCidcb：清理、释放相关资源或注销对象；调用 dm_acl_is_connected、CH_FlushCidcbData、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CH_RemoveCidcb
// 地址：0x26d950
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_RemoveCidcb(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_is_connected(param_1 + -0x58);
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CH_FlushCidcbData(param_1,param_2,0x80c);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
