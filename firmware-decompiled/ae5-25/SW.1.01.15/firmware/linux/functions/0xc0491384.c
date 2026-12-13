// 功能：功能未能确认；可见对 __fdget、chmod_common 的调用。
// 名称：sys_fchmod
// 地址：0xc0491384
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_fchmod(undefined4 param_1,undefined2 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = __fdget();
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 == 0) {
    uVar2 = 0xfffffff7;
  }
  else {
    uVar2 = chmod_common(uVar3 + 8,param_2);
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar3);
      return uVar2;
    }
  }
  return uVar2;
}
