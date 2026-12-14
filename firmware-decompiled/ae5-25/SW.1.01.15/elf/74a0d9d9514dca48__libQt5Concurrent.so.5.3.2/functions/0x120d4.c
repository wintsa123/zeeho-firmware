// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00011fe8、qBadAlloc、memcpy、FUN_00011fa0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000120d4
// 地址：0x120d4
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000120d4(int *param_1,uint param_2)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  size_t __n;

  uVar4 = 0;
  iVar6 = *param_1;
  uVar2 = *(uint *)(iVar6 + 8) & 0x7fffffff;
  if (((int)uVar2 < (int)param_2) ||
     (((-1 < *(char *)(iVar6 + 0xb) && ((int)param_2 < *(int *)(iVar6 + 4))) &&
      ((int)param_2 < (int)uVar2 >> 1)))) {
    uVar4 = 8;
    uVar2 = param_2;
  }
  if (uVar2 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else {
    puVar5 = (uint *)*param_1;
    uVar3 = puVar5[2] & 0x7fffffff;
    if ((uVar3 == uVar2) && (uVar3 = *puVar5, uVar3 < 2)) {
      uVar2 = puVar5[1];
      if ((int)uVar2 < (int)param_2) {
        memset((void *)(puVar5[3] + uVar2 * 8 + (int)puVar5),0,(param_2 - uVar2) * 8);
      }
      puVar5[1] = param_2;
    }
    else {
      puVar5 = (uint *)FUN_00011fe8(uVar2,uVar4,uVar2,uVar3,uVar4);
      if (puVar5 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar6 = *param_1;
      puVar5[1] = param_2;
      uVar2 = *(uint *)(iVar6 + 4);
      pvVar1 = (void *)(iVar6 + *(int *)(iVar6 + 0xc));
      if ((int)param_2 <= (int)uVar2) {
        uVar2 = param_2;
      }
      __n = (iVar6 + *(int *)(iVar6 + 0xc) + uVar2 * 8) - (int)pvVar1;
      pvVar1 = memcpy((void *)(puVar5[3] + (int)puVar5),pvVar1,__n);
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        pvVar1 = (void *)((int)pvVar1 + __n);
        memset(pvVar1,0,(int)puVar5 + ((puVar5[3] + puVar5[1] * 8) - (int)pvVar1));
      }
      *(byte *)((int)puVar5 + 0xb) =
           *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if (puVar5 != (uint *)*param_1) {
    iVar6 = FUN_00011fa0();
    if (iVar6 == 0) {
      FUN_00011fca(*param_1);
    }
    *param_1 = (int)puVar5;
  }
  return;
}
