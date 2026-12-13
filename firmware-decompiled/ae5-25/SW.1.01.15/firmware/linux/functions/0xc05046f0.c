// 功能：功能未能确认；可见对 match_exception_partial、match_exception 的调用。
// 名称：__devcgroup_check_permission
// 地址：0xc05046f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc050470a) */

int __devcgroup_check_permission
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 auStack_18 [3];

  iVar2 = *(int *)(*(int *)(*(int *)(((uint)auStack_18 & 0xffffe000) + 0xc) + 0x418) + 0x38);
  auStack_18[0] = param_4;
  if (*(int *)(iVar2 + 0x70) == 1) {
    iVar2 = match_exception_partial(iVar2 + 0x68,param_1,param_2,param_3);
    return -iVar2;
  }
  uVar1 = match_exception();
  return -((uVar1 ^ 1) & 0xff);
}
