// 功能：功能未能确认；FUSE的发送路径（fuse_send_readpages），调用 fuse_get_attr_version、fuse_request_send、fuse_readpages_end。
// 名称：fuse_send_readpages
// 地址：0xc04e3bf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_send_readpages(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;

  piVar6 = *(int **)(param_2 + 0x78);
  iVar5 = *piVar6;
  uVar2 = *(uint *)(**(int **)(param_1 + 0xe0) + 8);
  *(byte *)(param_1 + 0x80) = *(byte *)(param_1 + 0x80) & 0xf1 | 0xe;
  iVar7 = *(int *)(param_2 + 0x78);
  uVar8 = *(undefined4 *)(iVar7 + 0x10);
  uVar9 = *(undefined4 *)(iVar7 + 0x14);
  iVar3 = *(int *)(param_1 + 0xf8) << 0xc;
  *(uint *)(param_1 + 0xa8) = uVar2 << 0xc;
  *(uint *)(param_1 + 0xac) = uVar2 >> 0x14;
  *(int *)(param_1 + 0xb0) = iVar3;
  *(undefined4 *)(param_1 + 0xa0) = uVar8;
  *(undefined4 *)(param_1 + 0xa4) = uVar9;
  uVar8 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x2c) = 0xf;
  *(undefined4 *)(param_1 + 0xc0) = uVar8;
  uVar8 = *(undefined4 *)(iVar7 + 0x18);
  uVar9 = *(undefined4 *)(iVar7 + 0x1c);
  *(int *)(param_1 + 0x88) = iVar3;
  *(undefined4 *)(param_1 + 0x58) = 0x28;
  *(undefined4 *)(param_1 + 0x38) = uVar8;
  *(undefined4 *)(param_1 + 0x3c) = uVar9;
  *(byte *)(param_1 + 0x80) = *(byte *)(param_1 + 0x80) | 1;
  *(int *)(param_1 + 0x5c) = param_1 + 0xa0;
  *(undefined4 *)(param_1 + 0x54) = 1;
  *(undefined4 *)(param_1 + 0x84) = 1;
  uVar10 = fuse_get_attr_version(iVar5);
  *(undefined8 *)(param_1 + 200) = uVar10;
  if (-1 < (int)((uint)*(byte *)(iVar5 + 0xb0) << 0x1d)) {
    fuse_request_send(iVar5,param_1);
    fuse_readpages_end(iVar5,param_1);
    fuse_put_request(iVar5,param_1);
    return;
  }
  piVar4 = piVar6 + 8;
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3 + 1;
  *(int **)(param_1 + 0xfc) = piVar6;
  *(undefined4 *)(param_1 + 0x110) = 0xc04e3b11;
  fuse_request_send_background(iVar5,param_1,iVar3 + 1,param_4);
  return;
}
