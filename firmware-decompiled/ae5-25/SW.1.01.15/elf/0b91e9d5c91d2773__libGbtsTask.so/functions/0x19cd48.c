// 功能：实现 returnNextAclConnectionElement：处理相关业务逻辑；调用 CsrBtBdAddrEqZero、__stack_chk_fail，操作全局量 LAB_0019cd82，根据条件分支处理，包含循环遍历。
// 名称：returnNextAclConnectionElement
// 地址：0x19cd48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void returnNextAclConnectionElement(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = param_1 + 0x1dc;
  iVar4 = 0;
  while ((iVar2 = CsrBtBdAddrEqZero(iVar3), iVar2 != 0 || (*(char *)(iVar3 + 0x3f) != '\0'))) {
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x7c;
    if (iVar4 == 8) {
      *param_2 = 0;
LAB_0019cd82:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  *param_2 = param_1 + iVar4 * 0x7c + 0x1ac;
  goto LAB_0019cd82;
}
