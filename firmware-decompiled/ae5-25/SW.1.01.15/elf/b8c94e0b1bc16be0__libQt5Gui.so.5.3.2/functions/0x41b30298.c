// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、QArrayData::allocate、memcpy、FUN_41ad6ab4、QArrayData::deallocate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b30298
// 地址：0x41b30298
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b30298(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  size_t __n;

  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else {
    puVar6 = (uint *)*param_1;
    if (((puVar6[2] & 0x7fffffff) == param_3) && (*puVar6 < 2)) {
      uVar3 = puVar6[1];
      if ((int)uVar3 < (int)param_2) {
        memset((void *)(uVar3 * 0x18 + puVar6[3] + (int)puVar6),0,(param_2 - uVar3) * 0x18);
      }
      puVar6[1] = param_2;
    }
    else {
      puVar6 = (uint *)QArrayData::allocate(0x18,4,param_3,param_4,param_4);
      iVar4 = *param_1;
      iVar7 = 0x18;
      puVar6[1] = param_2;
      iVar5 = *(int *)(iVar4 + 4);
      iVar1 = *(int *)(iVar4 + 0xc);
      if (iVar5 < (int)param_2) {
        iVar7 = iVar5 * 0x18 + iVar1;
      }
      if ((int)param_2 <= iVar5) {
        iVar7 = iVar7 * param_2 + iVar1;
      }
      __n = (iVar4 + iVar7) - (iVar4 + iVar1);
      pvVar2 = memcpy((void *)(puVar6[3] + (int)puVar6),(void *)(iVar4 + iVar1),__n);
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        pvVar2 = (void *)((int)pvVar2 + __n);
        memset(pvVar2,0,(int)puVar6 + ((puVar6[1] * 0x18 + puVar6[3]) - (int)pvVar2));
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if (puVar6 != (uint *)*param_1) {
    iVar1 = FUN_41ad6ab4();
    if (iVar1 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,0x18,4);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
