// 功能：实现 dm_acl_close：清理、释放相关资源或注销对象；调用 dm_acl_unlock、dm_acl_idle_timeout_change、FUN_00262668、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_close
// 地址：0x26388c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_close(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) | 0x4000;
  iVar1 = __stack_chk_guard;
  dm_acl_unlock(param_1,param_2,&__DT_PLTGOT);
  if (param_2 < 5) {
    uVar2 = param_3;
  }
  else {
    *(undefined2 *)(param_1 + 0x2c) = 0;
    uVar2 = param_3 | 0x8000;
  }
  dm_acl_idle_timeout_change(param_1,param_4,uVar2);
  if ((*(short *)(param_1 + 0x1c) == 0) && (-1 < *(short *)(param_1 + 0x1a))) {
    if (iVar1 == __stack_chk_guard) {
      FUN_00262668(param_1,1,param_3);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
