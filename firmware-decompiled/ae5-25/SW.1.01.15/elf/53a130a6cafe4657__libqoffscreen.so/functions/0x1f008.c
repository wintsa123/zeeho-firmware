// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0001ec58、memcpy、FUN_00019460、QArrayData::deallocate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f008
// 地址：0x1f008
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001f008(int *param_1)

{
  int iVar1;
  void *pvVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  size_t __n;

  puVar3 = (uint *)*param_1;
  if (1 < *puVar3) {
    if ((puVar3[2] & 0x7fffffff) != 0) {
      uVar5 = puVar3[2] & 0x7fffffff;
      uVar4 = puVar3[1];
      if (uVar5 == 0) {
        puVar3 = &QArrayData::shared_null;
      }
      else {
        puVar3 = (uint *)*param_1;
        uVar6 = puVar3[2] & 0x7fffffff;
        if ((uVar6 == uVar5) && (uVar6 = *puVar3, uVar6 < 2)) {
          uVar5 = puVar3[1];
          if ((int)uVar5 < (int)uVar4) {
            memset((void *)(puVar3[3] + uVar5 * 4 + (int)puVar3),0,(uVar4 - uVar5) * 4);
          }
          puVar3[1] = uVar4;
        }
        else {
          puVar3 = (uint *)FUN_0001ec58(uVar5,0,uVar5,uVar6,0);
          iVar1 = *param_1;
          iVar7 = *(int *)(iVar1 + 0xc);
          pvVar2 = (void *)(iVar1 + iVar7);
          puVar3[1] = uVar4;
          uVar5 = *(uint *)(iVar1 + 4);
          if ((int)uVar4 <= (int)uVar5) {
            uVar5 = uVar4;
          }
          __n = (iVar1 + iVar7 + uVar5 * 4) - (int)pvVar2;
          pvVar2 = memcpy((void *)(puVar3[3] + (int)puVar3),pvVar2,__n);
          if (*(int *)(*param_1 + 4) < (int)uVar4) {
            pvVar2 = (void *)((int)pvVar2 + __n);
            memset(pvVar2,0,(int)puVar3 + ((puVar3[3] + puVar3[1] * 4) - (int)pvVar2));
          }
          *(byte *)((int)puVar3 + 0xb) =
               *(byte *)((int)puVar3 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
        }
      }
      if (puVar3 != (uint *)*param_1) {
        iVar1 = FUN_00019460();
        if (iVar1 == 0) {
          QArrayData::deallocate((QArrayData *)*param_1,4,4);
        }
        *param_1 = (int)puVar3;
      }
      return;
    }
    iVar1 = FUN_0001ec58(0,2);
    *param_1 = iVar1;
  }
  return;
}
