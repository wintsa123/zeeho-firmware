// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000a341c
// 地址：0xa341c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a341c(int param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;

  switch(param_4) {
  case 0:
    *param_3 = param_1 + 0x3fc;
    *(undefined1 *)(param_1 + 0x3fc) = *(undefined1 *)(param_1 + 0x3fd);
    memset((void *)(param_1 + 0x40d),(uint)*(byte *)(param_1 + 0x40c),9);
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x3f0) + *(int *)(param_1 + 0x224) * 0x10);
    uVar7 = puVar3[3];
    uVar4 = puVar3[1];
    uVar2 = puVar3[2];
    *(undefined4 *)((int)param_2 + 1) = *puVar3;
    *(undefined4 *)((int)param_2 + 0xd) = uVar7;
    *(undefined4 *)((int)param_2 + 5) = uVar4;
    *(undefined4 *)((int)param_2 + 9) = uVar2;
    *(undefined1 *)((int)param_2 + 0x11) = *(undefined1 *)(param_2 + 4);
    *(undefined1 *)param_2 = *(undefined1 *)((int)param_2 + 1);
    if ((*(uint *)(param_1 + 0x230) & 3) == 3) {
      uVar1 = *(undefined1 *)(param_1 + 0x444);
      *(undefined1 *)param_2 = uVar1;
      *(undefined1 *)(param_1 + 0x3fc) = uVar1;
    }
    break;
  case 1:
    iVar6 = *(int *)(param_1 + 0x344);
    *param_3 = param_1 + 0x42a;
    iVar9 = *(int *)(param_1 + 0x238);
    if (iVar6 == 1) {
      *(undefined1 *)(param_1 + 0x42b) = *(undefined1 *)(iVar9 + 7);
      *(undefined1 *)(param_1 + 0x42c) = *(undefined1 *)(iVar9 + 8);
      *(undefined1 *)(param_1 + 0x42d) = *(undefined1 *)(iVar9 + 9);
      *(undefined1 *)(param_1 + 0x42e) = *(undefined1 *)(iVar9 + 10);
      *(undefined1 *)(param_1 + 0x42f) = *(undefined1 *)(iVar9 + 0xb);
      *(undefined1 *)(param_1 + 0x430) = *(undefined1 *)(iVar9 + 0xc);
      *(undefined1 *)(param_1 + 0x431) = *(undefined1 *)(iVar9 + 0xd);
      *(undefined1 *)(param_1 + 0x432) = *(undefined1 *)(iVar9 + 0xe);
    }
    else {
      *(undefined1 *)(param_1 + 0x42b) = *(undefined1 *)(iVar9 + 7);
      *(undefined1 *)(param_1 + 0x42c) = *(undefined1 *)(iVar9 + iVar6 + 7);
      *(undefined1 *)(param_1 + 0x42d) = *(undefined1 *)(iVar9 + iVar6 * 2 + 7);
      *(undefined1 *)(param_1 + 0x42e) = *(undefined1 *)(iVar9 + iVar6 * 3 + 7);
      *(undefined1 *)(param_1 + 0x42f) = *(undefined1 *)(iVar9 + iVar6 * 4 + 7);
      *(undefined1 *)(param_1 + 0x430) = *(undefined1 *)(iVar6 * 5 + iVar9 + 7);
      *(undefined1 *)(param_1 + 0x431) = *(undefined1 *)(iVar9 + iVar6 * 6 + 7);
      *(undefined1 *)(param_1 + 0x432) = *(undefined1 *)(iVar6 * 6 + iVar9 + iVar6 + 7);
    }
    memset((void *)(param_1 + 0x433),(uint)*(byte *)(param_1 + 0x432),9);
    iVar6 = *(int *)(param_1 + 0x224) * 0x10 + 8;
    *(undefined1 *)(param_1 + 0x42a) = *(undefined1 *)(param_1 + 0x42b);
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x3f0) + iVar6 + 4);
    *(undefined4 *)((int)param_2 + 1) = *(undefined4 *)(*(int *)(param_1 + 0x3f0) + iVar6);
    *(undefined4 *)((int)param_2 + 5) = uVar4;
    if (*(int *)(param_1 + 0x230) << 0x1d < 0) {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x3f0) + (*(int *)(param_1 + 0x224) + 1) * 0x10);
      uVar4 = puVar3[1];
      *(undefined4 *)((int)param_2 + 9) = *puVar3;
      *(undefined4 *)((int)param_2 + 0xd) = uVar4;
      bVar5 = *(byte *)(param_2 + 4);
    }
    else {
      bVar5 = *(byte *)(param_2 + 2);
      memset((undefined1 *)((int)param_2 + 9),(uint)bVar5,9);
    }
    *(byte *)((int)param_2 + 0x11) = bVar5;
    *(undefined1 *)param_2 = *(undefined1 *)((int)param_2 + 1);
    if (*(int *)(param_1 + 0x230) << 0x1e < 0) {
      uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x3f0) + *(int *)(param_1 + 0x224) * 0x10 + 7);
      *(undefined1 *)param_2 = uVar1;
      *(undefined1 *)(param_1 + 0x42a) = uVar1;
    }
    break;
  case 2:
    iVar6 = *(int *)(param_1 + 0x344);
    *param_3 = param_1 + 0x404;
    iVar6 = iVar6 * 7;
    iVar9 = *(int *)(param_1 + 0x238) + iVar6;
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x238) + iVar6);
    uVar4 = *(undefined4 *)(iVar9 + 4);
    uVar2 = *(undefined4 *)(iVar9 + 8);
    *(undefined4 *)((int)param_2 + 0xd) = *(undefined4 *)(iVar9 + 0xc);
    *(undefined4 *)((int)param_2 + 1) = uVar7;
    *(undefined4 *)((int)param_2 + 5) = uVar4;
    *(undefined4 *)((int)param_2 + 9) = uVar2;
    *(undefined1 *)((int)param_2 + 0x11) = *(undefined1 *)(param_2 + 4);
    *(undefined1 *)param_2 = *(undefined1 *)((int)param_2 + 1);
    if (*(int *)(param_1 + 0x230) << 0x1f < 0) {
      *(undefined1 *)param_2 = *(undefined1 *)(param_1 + 0x404);
      return;
    }
    break;
  case 3:
    iVar9 = *(int *)(param_1 + 0x344);
    *param_3 = param_1 + 0x432;
    iVar6 = *(int *)(param_1 + 0x238);
    if (iVar9 == 1) {
      iVar8 = 8;
      *(undefined1 *)(param_1 + 0x433) = *(undefined1 *)(iVar6 + 0xf);
      *(undefined1 *)(param_1 + 0x434) = *(undefined1 *)(iVar6 + 0x10);
      *(undefined1 *)(param_1 + 0x435) = *(undefined1 *)(iVar6 + 0x11);
      *(undefined1 *)(param_1 + 0x436) = *(undefined1 *)(iVar6 + 0x12);
      *(undefined1 *)(param_1 + 0x437) = *(undefined1 *)(iVar6 + 0x13);
      *(undefined1 *)(param_1 + 0x438) = *(undefined1 *)(iVar6 + 0x14);
      *(undefined1 *)(param_1 + 0x439) = *(undefined1 *)(iVar6 + 0x15);
      *(undefined1 *)(param_1 + 0x43a) = *(undefined1 *)(iVar6 + 0x16);
    }
    else {
      iVar8 = iVar9 * 8;
      *(undefined1 *)(param_1 + 0x433) = *(undefined1 *)(iVar6 + iVar8 + 7);
      *(undefined1 *)(param_1 + 0x434) = *(undefined1 *)(iVar6 + iVar9 * 9 + 7);
      *(undefined1 *)(param_1 + 0x435) = *(undefined1 *)(iVar6 + iVar9 * 10 + 7);
      *(undefined1 *)(param_1 + 0x436) = *(undefined1 *)(iVar6 + iVar9 * 0xb + 7);
      *(undefined1 *)(param_1 + 0x437) = *(undefined1 *)(iVar6 + iVar9 * 0xc + 7);
      *(undefined1 *)(param_1 + 0x438) = *(undefined1 *)(iVar6 + iVar9 * 0xd + 7);
      *(undefined1 *)(param_1 + 0x439) = *(undefined1 *)(iVar9 * 0xe + iVar6 + 7);
      *(undefined1 *)(param_1 + 0x43a) = *(undefined1 *)(iVar6 + iVar9 * 0xf + 7);
    }
    memset((void *)(param_1 + 0x43b),(uint)*(byte *)(param_1 + 0x43a),9);
    iVar8 = (iVar8 - iVar9) + 7;
    iVar9 = iVar6 + iVar8;
    uVar4 = *(undefined4 *)(iVar9 + 4);
    *param_2 = *(undefined4 *)(iVar6 + iVar8);
    param_2[1] = uVar4;
    uVar1 = *(undefined1 *)(iVar9 + 8);
    *(undefined1 *)(param_2 + 2) = uVar1;
    memset((undefined1 *)((int)param_2 + 9),(int)uVar1,9);
    return;
  }
  return;
}
