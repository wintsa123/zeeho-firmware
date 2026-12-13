// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_0002323a
// 地址：0x2323a
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0002323a(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = *(uint *)(param_2 + 8);
  uVar3 = uVar1 & 0xfffff000;
  uVar2 = param_1;
  if ((param_1 & 1) == 0) {
    uVar2 = *(uint *)(param_1 + 8);
  }
  uVar2 = uVar2 & 0xfffff000;
  if (uVar2 <= uVar3) {
    uVar1 = 0;
  }
  if (uVar2 >= uVar3 && uVar2 != uVar3) {
    uVar1 = 1;
  }
  if (uVar2 < uVar3) {
    uVar1 = uVar1 - 1;
  }
  if ((uVar1 == 0) && ((param_1 & 1) == 0)) {
    if (param_1 <= param_2) {
      uVar1 = 0;
    }
    if (param_1 >= param_2 && param_1 != param_2) {
      uVar1 = 1;
    }
    if (param_1 < param_2) {
      uVar1 = uVar1 - 1;
    }
  }
  return uVar1;
}
