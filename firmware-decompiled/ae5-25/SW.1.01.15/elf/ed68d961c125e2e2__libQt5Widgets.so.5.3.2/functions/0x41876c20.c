// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_41876c12、memcpy、FUN_4186e0b6、QArrayData::deallocate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41876c20
// 地址：0x41876c20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41876c20(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  size_t __n;

  if (param_3 == 0) {
    puVar4 = &QArrayData::shared_null;
  }
  else {
    puVar4 = (uint *)*param_1;
    uVar3 = puVar4[2] & 0x7fffffff;
    if ((uVar3 == param_3) && (uVar3 = *puVar4, uVar3 < 2)) {
      uVar3 = puVar4[1];
      if ((int)uVar3 < (int)param_2) {
        memset((void *)(puVar4[3] + uVar3 * 4 + (int)puVar4),0,(param_2 - uVar3) * 4);
      }
      puVar4[1] = param_2;
    }
    else {
      puVar4 = (uint *)FUN_41876c12(param_3,param_4,param_3,uVar3,param_4);
      iVar2 = *param_1;
      iVar5 = *(int *)(iVar2 + 0xc);
      pvVar1 = (void *)(iVar2 + iVar5);
      puVar4[1] = param_2;
      uVar3 = *(uint *)(iVar2 + 4);
      if ((int)param_2 <= (int)uVar3) {
        uVar3 = param_2;
      }
      __n = (iVar2 + iVar5 + uVar3 * 4) - (int)pvVar1;
      pvVar1 = memcpy((void *)(puVar4[3] + (int)puVar4),pvVar1,__n);
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        pvVar1 = (void *)((int)pvVar1 + __n);
        memset(pvVar1,0,(int)puVar4 + ((puVar4[3] + puVar4[1] * 4) - (int)pvVar1));
      }
      *(byte *)((int)puVar4 + 0xb) =
           *(byte *)((int)puVar4 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if (puVar4 != (uint *)*param_1) {
    iVar2 = FUN_4186e0b6();
    if (iVar2 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,4,4);
    }
    *param_1 = (int)puVar4;
  }
  return;
}
