// 功能：实现 CsrBtCmDmAclMarkForMss：处理相关业务逻辑；调用 CsrBtBdAddrEqZero、CsrBtBdAddrEq、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtCmDmAclMarkForMss
// 地址：0x1a5340
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmAclMarkForMss(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  uVar3 = 0;
  param_1 = param_1 + 0x1dc;
  uVar4 = 0xff;
  do {
    iVar2 = CsrBtBdAddrEqZero(param_1);
    if ((iVar2 == 0) && (iVar2 = CsrBtBdAddrEq(param_1,param_2), iVar2 == 0)) {
      if ((*(char *)(param_1 + 0x3e) == '\x01') && (1 < *(byte *)(param_1 + 0x47) - 2)) {
        *(undefined1 *)(param_1 + 0x3d) = 1;
        uVar4 = uVar3 & 0xff;
      }
      else {
        *(undefined1 *)(param_1 + 0x3d) = 0;
      }
    }
    param_1 = param_1 + 0x7c;
    uVar3 = uVar3 + 1;
  } while (uVar3 != 8);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
