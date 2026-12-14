// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、memset，使用字符串 "internal error, slice end before start "，并访问全局量 LAB_000da1d6，根据条件分支处理。
// 名称：FUN_000da118
// 地址：0xda118
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000da118(int *param_1,int param_2,int param_3,int param_4,int param_5,byte param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar7 = param_1[3];
  param_2 = param_3 * param_1[4] + param_2;
  if (param_2 < 0) {
    iVar2 = 0;
    iVar5 = 0;
  }
  else {
    iVar5 = iVar7 + -1;
    if (param_2 <= iVar7 + -1) {
      iVar5 = param_2;
    }
    iVar2 = iVar5 << 2;
  }
  param_4 = param_5 * param_1[4] + param_4;
  if (param_4 < 0) {
    iVar3 = 0;
    param_4 = 0;
  }
  else {
    if (iVar7 <= param_4) {
      param_4 = iVar7;
    }
    iVar3 = param_4 << 2;
  }
  iVar1 = *param_1;
  if ((*(int *)(iVar1 + 0x2c8) != 0) && (*(int *)(*(int *)(iVar1 + 0x2c8) + 0x20) != 0)) {
    return;
  }
  iVar4 = *(int *)(param_1[2] + iVar2);
  iVar2 = *(int *)(param_1[2] + iVar3);
  if (param_4 < iVar5 || iVar2 < iVar4) {
    av_log(iVar1,0x10,"internal error, slice end before start\n");
    return;
  }
  if (*(int *)(iVar1 + 0x2ac) == 0) {
    return;
  }
  if ((param_6 & 0x12) == 0) {
    iVar8 = -0x6e;
    iVar1 = -0x4a;
    iVar6 = -0x26;
    iVar3 = -2;
  }
  else {
    iVar8 = -0x80;
    iVar1 = -0x5c;
    iVar6 = -0x38;
    iVar3 = -0x14;
    param_1[8] = param_1[8] - ((param_4 - iVar5) + 1);
  }
  if ((param_6 & 0x24) != 0) {
    param_1[8] = param_1[8] - ((param_4 - iVar5) + 1);
    iVar3 = iVar6;
    iVar1 = iVar8;
  }
  if ((param_6 & 0x48) == 0) {
    if ((param_6 & 0xe) != 0) goto LAB_000da1d6;
  }
  else {
    param_1[8] = param_1[8] - ((param_4 - iVar5) + 1);
    iVar3 = iVar1;
    if ((param_6 & 0xe) != 0) {
LAB_000da1d6:
      param_1[8] = 0x7fffffff;
      param_1[9] = 1;
    }
    if (iVar3 == -0x80) {
      memset((void *)(param_1[10] + iVar4),0,iVar2 - iVar4);
      iVar7 = param_1[3];
      goto LAB_000da208;
    }
  }
  if (iVar4 < iVar2) {
    iVar7 = iVar4;
    do {
      *(byte *)(param_1[10] + iVar7) = (byte)iVar3 & *(byte *)(param_1[10] + iVar7);
      iVar7 = iVar7 + 1;
    } while (iVar2 != iVar7);
    iVar7 = param_1[3];
  }
LAB_000da208:
  if (param_4 == iVar7) {
    param_1[8] = 0x7fffffff;
  }
  else {
    *(byte *)(param_1[10] + iVar2) = *(byte *)(param_1[10] + iVar2) & (byte)iVar3;
    *(byte *)(param_1[10] + iVar2) = param_6 | *(byte *)(param_1[10] + iVar2);
  }
  *(byte *)(param_1[10] + iVar4) = *(byte *)(param_1[10] + iVar4) | 1;
  if ((((0 < iVar4) && (iVar7 = *param_1, -1 < *(int *)(iVar7 + 0x330) << 0x1e)) &&
      ((*(int *)(iVar7 + 0x2c8) == 0 || (*(int *)(*(int *)(iVar7 + 0x2c8) + 0x20) == 0)))) &&
     ((((-1 < *(int *)(*(int *)(iVar7 + 0xc) + 0x10) << 0x18 && (param_1[0x21] != 0)) &&
       (param_1[0x28] == 0)) &&
      ((param_1[4] * *(int *)(iVar7 + 0x148) < iVar5 &&
       ((*(byte *)(param_1[10] + *(int *)(param_1[2] + (iVar5 + 0x3fffffff) * 4)) & 0xfe) != 0x70)))
      ))) {
    param_1[8] = 0x7fffffff;
    param_1[9] = 1;
  }
  return;
}
