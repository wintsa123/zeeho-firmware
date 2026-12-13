// 功能：功能未能确认；可见对 dput、mntput 的调用。
// 名称：nd_jump_root
// 地址：0xc0498814
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nd_jump_root(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((int)(param_1[9] << 0x19) < 0) {
    iVar1 = param_1[7];
    *param_1 = param_1[6];
    param_1[1] = iVar1;
    uVar2 = *(undefined4 *)(iVar1 + 0x28);
    param_1[10] = param_1[0x1f];
    param_1[8] = uVar2;
    if (param_1[0x1f] != *(int *)(iVar1 + 4)) {
      return 0xfffffff6;
    }
  }
  else {
    dput(param_1[1]);
    mntput(*param_1);
    *param_1 = param_1[6];
    param_1[1] = param_1[7];
    path_get(param_1);
    param_1[8] = *(undefined4 *)(param_1[1] + 0x28);
  }
  param_1[9] = param_1[9] | 0x1000;
  return 0;
}
