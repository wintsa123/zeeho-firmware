// 功能：实现 dm_sync_acl_closed：执行同步、等待或加解锁操作；调用 FUN_00259b64、FUN_00259fb8、FUN_00259d8c、__stack_chk_fail，操作全局量 LAB_0025aeb4，根据条件分支处理，包含循环遍历。
// 名称：dm_sync_acl_closed
// 地址：0x25ae70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_acl_closed(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0xa4);
  if (iVar2 != 0) {
LAB_0025aeb4:
    do {
      if (*(short *)(iVar2 + 4) == -1) {
        if ((*(char *)(iVar2 + 0x1a) == '\0') || (*(char *)(iVar2 + 0x1f) != '\0')) {
          FUN_00259b64(iVar2,param_2,param_1 + 0xc,0,0);
          FUN_00259fb8(iVar2);
          iVar2 = *(int *)(param_1 + 0xa4);
          if (iVar2 == 0) break;
          goto LAB_0025aeb4;
        }
      }
      else {
        FUN_00259d8c(iVar2 + 4,iVar2 + 0x24,param_2,param_1 + 0xc);
      }
      FUN_00259fb8(iVar2);
      iVar2 = *(int *)(param_1 + 0xa4);
    } while (iVar2 != 0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
