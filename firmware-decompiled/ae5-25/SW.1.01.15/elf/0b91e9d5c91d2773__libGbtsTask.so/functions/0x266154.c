// 功能：实现 legacy_security_ok：处理相关业务逻辑；调用 dm_acl_find_by_tbdaddr_acl_type、__stack_chk_fail，操作全局量 DAT_0047f390、DAT_0047f392，根据条件分支处理，读写参数对象字段。
// 名称：legacy_security_ok
// 地址：0x266154
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void legacy_security_ok(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  uVar3 = DAT_0047f390;
  if (DAT_0047f392 == '\x04') {
    iVar2 = dm_acl_find_by_tbdaddr_acl_type(param_1,0);
    if (((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x50), iVar2 != 0)) &&
       (*(short *)(iVar2 + 4) == 0x385)) {
      uVar3 = *(ushort *)(iVar2 + 0x2a);
    }
    bVar4 = (uVar3 & 0x2400) == 0;
  }
  else {
    bVar4 = true;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar4);
  }
  return;
}
