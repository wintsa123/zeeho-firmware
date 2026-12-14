// 功能：实现 returnAclConnectionElement：处理相关业务逻辑；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_0019c7b2，根据条件分支处理，包含循环遍历。
// 名称：returnAclConnectionElement
// 地址：0x19c774
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void returnAclConnectionElement(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_24;

  iVar4 = param_1 + 0x1dc;
  uVar3 = 0;
  local_24 = __stack_chk_guard;
  local_30 = param_2;
  uStack_2c = param_3;
  do {
    iVar1 = CsrBtBdAddrEq(&local_30,iVar4);
    if (iVar1 != 0) {
      uVar2 = uVar3 & 0xff;
      *param_4 = param_1 + uVar3 * 0x7c + 0x1ac;
      goto LAB_0019c7b2;
    }
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + 0x7c;
  } while (uVar3 != 8);
  uVar2 = 0xff;
  *param_4 = 0;
LAB_0019c7b2:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
