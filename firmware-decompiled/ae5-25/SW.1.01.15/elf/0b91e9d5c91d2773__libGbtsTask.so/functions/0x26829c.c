// 功能：实现 dm_acl_update_cache：设置、写入或发送数据；调用 FUN_002681c0、dm_acl_find_connected_by_bd_addr、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_update_cache
// 地址：0x26829c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_update_cache(int param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)FUN_002681c0(param_2);
  iVar5 = *piVar2;
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  else {
    if (param_1 << 0x1e < 0) {
      *(undefined2 *)(iVar5 + 0xe) = param_3;
      iVar4 = dm_acl_find_connected_by_bd_addr(param_2);
      if (iVar4 == 0) {
        *(undefined1 *)(iVar5 + 0x10) = 1;
      }
      else {
        *(byte *)(iVar5 + 0x10) = (byte)*(undefined2 *)(iVar4 + 0x1a) & 1 ^ 1;
      }
    }
    if (param_1 << 0x1f < 0) {
      *(undefined1 *)(iVar5 + 0xc) = param_4;
      uVar3 = 1;
    }
    else {
      uVar3 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
