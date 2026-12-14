// 功能：实现 CsrIntToBase10：处理相关业务逻辑；调用 __aeabi_idiv、__aeabi_idivmod、strncpy、__stack_chk_fail，操作全局量 LAB_002914e8，根据条件分支处理，包含循环遍历。
// 名称：CsrIntToBase10
// 地址：0x29144c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrIntToBase10(int param_1,char *param_2)

{
  bool bVar1;
  int extraout_r1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char acStack_31 [13];
  int local_24;

  pcVar4 = acStack_31;
  iVar2 = 0;
  local_24 = __stack_chk_guard;
  do {
    pcVar4 = pcVar4 + 1;
    *pcVar4 = '\0';
  } while (pcVar4 != acStack_31 + 0xc);
  if (param_1 < 0) {
    param_1 = -param_1;
    acStack_31[1] = 0x2d;
    uVar6 = 1;
  }
  else {
    if (param_1 == 0) {
      acStack_31[1] = 0x30;
      goto LAB_002914e8;
    }
    uVar6 = 0;
  }
  iVar5 = 1000000000;
  bVar1 = false;
  do {
    iVar2 = __aeabi_idiv(param_1,iVar5,iVar2);
    if (iVar2 != 0) {
      bVar1 = true;
    }
    uVar3 = uVar6;
    if (bVar1) {
      uVar3 = uVar6 + 1 & 0xff;
      acStack_31[uVar6 + 1] = (char)iVar2 + '0';
      bVar1 = true;
      __aeabi_idivmod(param_1,iVar5);
      param_1 = extraout_r1;
    }
    iVar2 = iVar5 * 0x66666667;
    iVar5 = iVar5 / 10;
    uVar6 = uVar3;
  } while (0 < iVar5 && uVar3 < 0xb);
LAB_002914e8:
  strncpy(param_2,acStack_31 + 1,0xc);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
