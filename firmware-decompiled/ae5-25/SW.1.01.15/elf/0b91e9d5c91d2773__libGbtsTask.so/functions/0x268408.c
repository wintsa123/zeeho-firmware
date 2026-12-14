// 功能：实现 dm_acl_obtain_connection_details：处理相关业务逻辑；调用 FUN_002681c0、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_obtain_connection_details
// 地址：0x268408
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_obtain_connection_details
               (undefined4 param_1,undefined1 *param_2,undefined1 *param_3,ushort *param_4)

{
  int iVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  *param_2 = 0;
  piVar3 = (int *)FUN_002681c0();
  iVar4 = *piVar3;
  if (iVar4 == 0) {
    *param_3 = 2;
    *param_4 = 0;
  }
  else {
    *param_3 = *(undefined1 *)(iVar4 + 0xc);
    uVar2 = (ushort)(*(char *)(iVar4 + 0x10) == '\0');
    *param_4 = ~((ushort)~(((-uVar2 ^ *(ushort *)(iVar4 + 0xe)) + uVar2) * 2) >> 1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
