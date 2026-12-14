// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、QArrayData::allocate、memcpy、FUN_0001cfce、QArrayData::deallocate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d17c
// 地址：0x1d17c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_0001d17c(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  size_t __n;

  if (param_3 == 0) {
    puVar4 = &QArrayData::shared_null;
  }
  else {
    puVar4 = (uint *)*param_1;
    if (((puVar4[2] & 0x7fffffff) == param_3) && (*puVar4 < 2)) {
      uVar1 = puVar4[1];
      if ((int)uVar1 < (int)param_2) {
        memset((void *)(puVar4[3] + uVar1 * 8 + (int)puVar4),0,(param_2 - uVar1) * 8);
      }
      puVar4[1] = param_2;
    }
    else {
      puVar4 = (uint *)QArrayData::allocate(8,4,param_3,param_4,param_4);
      iVar3 = *param_1;
      iVar5 = *(int *)(iVar3 + 0xc);
      pvVar2 = (void *)(iVar3 + iVar5);
      puVar4[1] = param_2;
      uVar1 = *(uint *)(iVar3 + 4);
      if ((int)param_2 <= (int)uVar1) {
        uVar1 = param_2;
      }
      __n = (iVar3 + iVar5 + uVar1 * 8) - (int)pvVar2;
      pvVar2 = memcpy((void *)(puVar4[3] + (int)puVar4),pvVar2,__n);
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        pvVar2 = (void *)((int)pvVar2 + __n);
        memset(pvVar2,0,(int)puVar4 + ((puVar4[3] + puVar4[1] * 8) - (int)pvVar2));
      }
      *(byte *)((int)puVar4 + 0xb) =
           *(byte *)((int)puVar4 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if (puVar4 != (uint *)*param_1) {
    iVar3 = FUN_0001cfce();
    if (iVar3 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,8,4);
    }
    *param_1 = (int)puVar4;
  }
  return;
}
