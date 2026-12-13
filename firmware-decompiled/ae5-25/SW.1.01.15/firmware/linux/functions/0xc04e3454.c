// 功能：功能未能确认；FUSE的准备路径（fuse_prepare_release），调用 rb_erase、__wake_up。
// 名称：fuse_prepare_release
// 地址：0xc04e3454
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_prepare_release(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1[1];
  iVar4 = *param_1;
  piVar2 = (int *)param_1[0xb];
  iVar1 = param_1[10];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  param_1[10] = 0x100;
  param_1[0xb] = 0x200;
  if (param_1 + 0xc != (int *)param_1[0xc]) {
    rb_erase(param_1 + 0xc,iVar4 + 0x78);
  }
  __wake_up(param_1 + 0xf,1,0);
  iVar1 = param_1[4];
  iVar4 = param_1[5];
  *(undefined4 *)(iVar3 + 0xa8) = param_2;
  *(undefined4 *)(iVar3 + 0x2c) = param_3;
  *(int *)(iVar3 + 0xa0) = iVar1;
  *(int *)(iVar3 + 0xa4) = iVar4;
  iVar1 = param_1[6];
  iVar4 = param_1[7];
  *(int *)(iVar3 + 0x5c) = iVar3 + 0xa0;
  *(undefined4 *)(iVar3 + 0x54) = 1;
  *(int *)(iVar3 + 0x38) = iVar1;
  *(int *)(iVar3 + 0x3c) = iVar4;
  *(undefined4 *)(iVar3 + 0x58) = 0x18;
  return;
}
