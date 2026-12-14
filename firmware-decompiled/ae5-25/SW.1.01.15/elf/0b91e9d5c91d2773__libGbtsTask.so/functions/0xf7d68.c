// 功能：实现 mapc_get_connection_by_addr：查询、读取或获取所需数据；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_000f7db2，根据条件分支处理，包含循环遍历。
// 名称：mapc_get_connection_by_addr
// 地址：0xf7d68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapc_get_connection_by_addr(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  if ((param_1 != 0) && (*(char *)(mapcAppInstData + 9) != '\0')) {
    uVar3 = 0;
    do {
      iVar2 = uVar3 * 0x1484 + *(int *)(mapcAppInstData + 0xc);
      if ((1 < *(uint *)(iVar2 + 4)) && (iVar2 = CsrBtBdAddrEq(iVar2 + 0xc,param_1), iVar2 != 0))
      goto LAB_000f7db2;
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < *(byte *)(mapcAppInstData + 9));
  }
  uVar3 = 0xff;
LAB_000f7db2:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
