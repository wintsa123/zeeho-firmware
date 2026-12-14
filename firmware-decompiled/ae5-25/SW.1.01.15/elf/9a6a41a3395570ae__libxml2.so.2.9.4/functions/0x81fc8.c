// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00081f7c，使用字符串 "buffer error: text too long "，并访问全局量 LAB_00082094，根据条件分支处理。
// 名称：FUN_00081fc8
// 地址：0x81fc8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00081fc8(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  uVar2 = param_1[2];
  bVar7 = uVar2 <= (uint)param_1[6];
  if (param_1[6] != uVar2) {
    bVar7 = 0x7ffffffe < uVar2;
  }
  if (!bVar7) {
    param_1[6] = uVar2;
  }
  uVar2 = param_1[1];
  bVar7 = uVar2 <= (uint)param_1[5];
  if (param_1[5] != uVar2) {
    bVar7 = 0x7ffffffe < uVar2;
  }
  if (!bVar7) {
    param_1[5] = uVar2;
  }
  iVar3 = param_1[3];
  if (iVar3 == 2) {
    return 0;
  }
  uVar2 = param_1[6];
  uVar6 = param_1[5] + param_2;
  if (uVar6 < uVar2) {
    return uVar2 - param_1[5];
  }
  if (param_2 < uVar2) {
    uVar5 = uVar2 << 1;
  }
  else {
    uVar5 = uVar6 + 100;
  }
  if (iVar3 == 5) {
    if (9999999 < uVar2 || 9999999 < uVar6) {
      FUN_00081f7c(param_1,"buffer error: text too long\n",uVar2,10000000,param_4);
      return 0;
    }
    if (9999999 < uVar5) {
      uVar5 = 10000000;
    }
  }
  else if ((iVar3 == 3) && (iVar3 = param_1[4], iVar3 != 0)) {
    iVar4 = *param_1;
    iVar1 = (*xmlRealloc)(iVar3,uVar5 + (iVar4 - iVar3));
    if (iVar1 == 0) goto LAB_00082094;
    param_1[4] = iVar1;
    *param_1 = (iVar4 - iVar3) + iVar1;
    goto LAB_00082030;
  }
  iVar3 = (*xmlRealloc)(*param_1,uVar5);
  if (iVar3 == 0) {
LAB_00082094:
    FUN_00081f7c(param_1,"growing buffer");
    return 0;
  }
  *param_1 = iVar3;
LAB_00082030:
  uVar2 = param_1[5];
  param_1[6] = uVar5;
  iVar3 = uVar5 - uVar2;
  if (0x7ffffffe < uVar5) {
    uVar5 = 0x7fffffff;
  }
  param_1[2] = uVar5;
  if (0x7ffffffe < uVar2) {
    uVar2 = 0x7fffffff;
  }
  param_1[1] = uVar2;
  return iVar3;
}
