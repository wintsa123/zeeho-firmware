// 功能：实现 CsrBtScAddAcl2List：设置、写入或发送数据；调用 CsrBtBdAddrZero、CsrBtBdAddrEq、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtScAddAcl2List
// 地址：0x183c50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScAddAcl2List(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_2c [8];
  int local_24;

  iVar3 = param_1 + 0x90;
  iVar2 = 0;
  local_24 = __stack_chk_guard;
  CsrBtBdAddrZero(auStack_2c);
  do {
    iVar1 = CsrBtBdAddrEq(iVar3,auStack_2c);
    if (iVar1 != 0) {
      param_1 = param_1 + iVar2 * 0xc;
      *(undefined4 *)(param_1 + 0x90) = param_2;
      *(undefined4 *)(param_1 + 0x94) = param_3;
      *(undefined4 *)(param_1 + 0x8c) = param_4;
      break;
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0xc;
  } while (iVar2 != 10);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
