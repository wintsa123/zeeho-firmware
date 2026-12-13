// 功能：功能未能确认；可见对 __lock_timer、SBORROW4 的调用。
// 名称：sys_timer_getoverrun
// 地址：0xc04467b4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_timer_getoverrun(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_c [8];

  iVar1 = __lock_timer(param_1,auStack_c);
  if (iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0x20);
    iVar1 = *(int *)(iVar1 + 0x24);
    if ((int)(-(uint)(0x7fffffff < uVar2) - iVar1) < 0 !=
        (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)(0x7fffffff < uVar2)))) {
      uVar2 = 0x7fffffff;
    }
  }
  return uVar2;
}
