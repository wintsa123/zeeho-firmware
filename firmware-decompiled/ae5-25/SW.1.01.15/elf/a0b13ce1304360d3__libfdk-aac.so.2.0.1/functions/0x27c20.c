// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、LZCOUNT、FUN_00026f24、FUN_000a83a8、FUN_000a8b30，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027c20
// 地址：0x27c20
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00027c20(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,void *param_8,uint param_9,int param_10,
                 char param_11)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined1 *puVar5;
  undefined1 auStack_718 [64];
  undefined1 auStack_6d8 [1648];
  undefined1 auStack_68 [68];

  if (param_11 == '\x04') {
    memcpy(auStack_718,(void *)(param_1 + -0x6f0),0x6f0);
    uVar1 = *(uint *)(param_1 + -4);
    if ((uint)LZCOUNT(uVar1 ^ (int)uVar1 >> 0x1f) < 2) {
      iVar2 = -0x7fffffff;
      if (0 < (int)uVar1) {
        iVar2 = 0x7fffffff;
      }
    }
    else {
      iVar2 = uVar1 * 2;
      if (iVar2 < -0x7fffffff) {
        iVar2 = -0x7fffffff;
      }
    }
    *(int *)((int)param_8 + 0x728) = iVar2;
  }
  else {
    FUN_00026f24(param_1 + -0x6f0,auStack_718,0x1bc);
    FUN_000a83a8(auStack_718,0x1bc,1);
  }
  uVar1 = *(uint *)(param_1 + -4);
  if ((uint)LZCOUNT(uVar1 ^ (int)uVar1 >> 0x1f) < 2) {
    iVar2 = -0x7fffffff;
    if (0 < (int)uVar1) {
      iVar2 = 0x7fffffff;
    }
  }
  else {
    iVar2 = uVar1 * 2;
    if (iVar2 < -0x7fffffff) {
      iVar2 = -0x7fffffff;
    }
  }
  *(int *)((int)param_8 + 0x718) = iVar2;
  memcpy((void *)((int)param_8 + 0x6b0),auStack_68,0x40);
  if (param_10 != 0) {
    FUN_000a8b30(param_8,0x6b0);
    return;
  }
  if (param_2 != 1) {
    if ((int)param_9 < 0x35a) {
      iVar3 = (int)param_9 / 2;
      iVar2 = 0x1ac - iVar3;
      puVar5 = auStack_6d8 + iVar2 * 4;
      pvVar4 = (void *)(iVar2 * 4 + (int)param_8);
    }
    else {
      puVar5 = auStack_6d8;
      iVar3 = 0x1ac;
      iVar2 = 0;
      pvVar4 = param_8;
    }
    FUN_00027130(param_6,param_7,auStack_6d8,param_8,iVar2);
    FUN_00027130(param_4,param_5,puVar5,pvVar4,iVar3);
    return;
  }
  uVar1 = param_9 & ~((int)param_9 >> 0x20);
  if ((int)param_9 < 0) {
    uVar1 = param_9 + 3;
  }
  iVar2 = (int)uVar1 >> 2;
  iVar3 = 0x1ac - iVar2;
  if (param_3 == 0) {
    memmove(param_8,(void *)((int)param_8 + iVar2 * 4),iVar3 * 4);
  }
  else {
    FUN_00027130(param_6,param_7,auStack_6d8,param_8,iVar3);
  }
  FUN_00027130(param_4,param_5,auStack_6d8 + iVar3 * 4,(void *)((int)param_8 + iVar3 * 4),iVar2);
  return;
}
