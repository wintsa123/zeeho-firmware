// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00027014、FUN_00027078、FUN_0002a97c、FUN_00027130，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000278c0
// 地址：0x278c0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_000278c0(void *param_1,short *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,void *param_7,uint param_8)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *__src;
  int *local_1470;
  void *local_146c;
  undefined4 local_1440;
  undefined1 auStack_143c [32];
  undefined1 auStack_141c [256];
  int local_131c;
  int aiStack_121c [193];
  undefined1 auStack_f18 [64];
  undefined1 auStack_ed8 [1024];
  undefined1 auStack_ad8 [1708];
  int local_42c [258];

  iVar8 = (int)*param_2;
  uVar4 = param_8 + 3 & (int)param_8 >> 0x20;
  if (param_8 < 0xfffffffd) {
    uVar4 = param_8;
  }
  if (0x19a < iVar8) {
    iVar8 = 0x19b;
  }
  iVar5 = (int)uVar4 >> 2;
  memcpy(auStack_f18,(void *)((int)param_1 + 0x6b0),0x40);
  memcpy(auStack_ad8,param_1,0x6b0);
  if (param_6 < 2) {
    iVar6 = 0x66666680;
  }
  else {
    iVar6 = 0x33333340;
  }
  if ((int)param_8 < 4) {
    *(int *)((int)param_1 + 0x728) = local_42c[0];
    local_131c = local_42c[0];
    *(int *)((int)param_1 + 0x72c) =
         (int)((ulonglong)((longlong)iVar6 * (longlong)*(int *)((int)param_1 + 0x72c)) >> 0x20) << 1
    ;
  }
  else {
    piVar1 = local_42c;
    piVar2 = (int *)(auStack_ad8 + iVar8 * -4 + 0x6ac);
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      piVar2 = piVar2 + 1;
      piVar1 = piVar1 + 1;
      *piVar1 = (int)((ulonglong)((longlong)iVar6 * (longlong)*piVar2) >> 0x20) << 1;
    } while (iVar8 < iVar5);
    iVar8 = (int)((ulonglong)((longlong)iVar6 * (longlong)*(int *)((int)param_1 + 0x72c)) >> 0x20);
    iVar7 = iVar8 * 2;
    *(int *)((int)param_1 + 0x728) = local_42c[0];
    *(int *)((int)param_1 + 0x72c) = iVar7;
    piVar2 = aiStack_121c;
    iVar8 = iVar8 * -2;
    local_1470 = (int *)((int)local_42c + 4);
    local_146c = param_7;
    local_131c = local_42c[0];
    __src = auStack_ed8;
    iVar6 = 0;
    do {
      FUN_00027014(param_3,param_4,iVar6,(int)param_8 >> 8,auStack_143c,&local_1440);
      FUN_00027078(auStack_143c,local_1440,0x40,local_1470,__src);
      FUN_0002a97c(auStack_143c,auStack_143c,0x10);
      FUN_00027130(auStack_143c,local_1440,__src,auStack_141c,0x40);
      FUN_000270f0(auStack_141c,piVar2 + -0x3f,0x40,(int)param_1 + 0x728);
      piVar1 = piVar2 + -0x40;
      do {
        piVar1 = piVar1 + 1;
        if (iVar7 < *piVar1) {
          *piVar1 = iVar7;
        }
        else if (*piVar1 < iVar8) {
          *piVar1 = iVar8;
        }
      } while (piVar1 != piVar2);
      FUN_00026f24(piVar2 + -0x3f,auStack_141c,0x40);
      piVar2 = piVar2 + 0x40;
      FUN_00027078(auStack_143c,local_1440,0x40,auStack_141c,__src);
      memmove(local_146c,__src,0x100);
      local_1470 = local_1470 + 0x40;
      iVar3 = iVar6 + 1;
      local_146c = (void *)((int)local_146c + 0x100);
      __src = __src + 0x100;
      iVar6 = iVar6 + 1;
    } while (iVar3 * 0x40 < iVar5);
  }
  memcpy(param_1,(int *)((int)local_42c + (iVar5 + -0x1ac) * 4 + 4U),0x6b0);
  memcpy((void *)((int)param_1 + 0x6b0),auStack_f18 + iVar5 * 4,0x40);
  *(undefined4 *)((int)param_1 + 0x718) = *(undefined4 *)((int)param_1 + 0x728);
  return;
}
