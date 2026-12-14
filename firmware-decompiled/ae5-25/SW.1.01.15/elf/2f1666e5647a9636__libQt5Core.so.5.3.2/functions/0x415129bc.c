// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、QArrayData::allocate、qBadAlloc、memcpy、FUN_414d5546，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415129bc
// 地址：0x415129bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415129bc(int *param_1,uint param_2)

{
  void *pvVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  size_t __n;

  iVar4 = *param_1;
  uVar2 = *(uint *)(iVar4 + 8) & 0x7fffffff;
  if (((int)uVar2 < (int)param_2) ||
     (((-1 < *(char *)(iVar4 + 0xb) && ((int)param_2 < *(int *)(iVar4 + 4))) &&
      ((int)param_2 < (int)uVar2 >> 1)))) {
    uVar2 = param_2;
  }
  if (uVar2 == 0) {
    puVar3 = QArrayData::shared_null;
  }
  else {
    puVar3 = (undefined1 *)*param_1;
    if (((*(uint *)((int)puVar3 + 8) & 0x7fffffff) == uVar2) && (*(uint *)puVar3 < 2)) {
      uVar2 = *(uint *)((int)puVar3 + 4);
      if ((int)uVar2 < (int)param_2) {
        memset((void *)(*(uint *)((int)puVar3 + 0xc) + uVar2 * 4 + (int)puVar3),0,
               (param_2 - uVar2) * 4);
      }
      *(uint *)((int)puVar3 + 4) = param_2;
    }
    else {
      puVar3 = (undefined1 *)QArrayData::allocate(4);
      if ((uint *)puVar3 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar4 = *param_1;
      *(uint *)((int)puVar3 + 4) = param_2;
      uVar2 = *(uint *)(iVar4 + 4);
      pvVar1 = (void *)(iVar4 + *(int *)(iVar4 + 0xc));
      if ((int)param_2 <= (int)uVar2) {
        uVar2 = param_2;
      }
      __n = (iVar4 + *(int *)(iVar4 + 0xc) + uVar2 * 4) - (int)pvVar1;
      pvVar1 = memcpy((void *)(*(uint *)((int)puVar3 + 0xc) + (int)puVar3),pvVar1,__n);
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        pvVar1 = (void *)((int)pvVar1 + __n);
        memset(pvVar1,0,(int)puVar3 +
                        ((*(uint *)((int)puVar3 + 0xc) + *(uint *)((int)puVar3 + 4) * 4) -
                        (int)pvVar1));
      }
      *(byte *)((int)puVar3 + 0xb) =
           *(byte *)((int)puVar3 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)puVar3 != (uint *)*param_1) {
    iVar4 = FUN_414d5546();
    if (iVar4 == 0) {
      FUN_415128bc(*param_1);
    }
    *param_1 = (int)puVar3;
  }
  return;
}
