// 功能：功能未能确认；可见对 gckOS_WriteRegisterEx 的调用。
// 名称：gckHARDWARE_Execute
// 地址：0xc057c6e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHARDWARE_Execute(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = gckOS_WriteRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x14,0xffffffff);
  if ((-1 < iVar1) &&
     (iVar1 = gckOS_WriteRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x654,param_2),
     -1 < iVar1)) {
    uVar2 = (param_3 + 7U & 0x7ffff) >> 3;
    if (*(int *)(param_1 + 0x84) == 0) {
      uVar2 = uVar2 | 0x10000;
    }
    else {
      uVar2 = uVar2 | 0x210000;
    }
    iVar1 = gckOS_WriteRegisterEx
                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x658,uVar2);
    if (-1 < iVar1) {
      iVar1 = 0;
      *(undefined4 *)(param_1 + 0x65c) = param_2;
      *(int *)(param_1 + 0x658) = *(int *)(param_1 + 0x658) + 1;
    }
  }
  return iVar1;
}
