// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、QArrayData::allocate、qBadAlloc、memcpy、FUN_414d5546，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415129ec
// 地址：0x415129ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415129ec(int *param_1)

{
  int iVar1;
  void *pvVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  size_t __n;

  puVar3 = (uint *)*param_1;
  if (1 < *puVar3) {
    if ((puVar3[2] & 0x7fffffff) != 0) {
      uVar5 = puVar3[2] & 0x7fffffff;
      uVar4 = puVar3[1];
      if (uVar5 == 0) {
        puVar6 = QArrayData::shared_null;
      }
      else {
        puVar6 = (undefined1 *)*param_1;
        if (((*(uint *)((int)puVar6 + 8) & 0x7fffffff) == uVar5) && (*(uint *)puVar6 < 2)) {
          uVar5 = *(uint *)((int)puVar6 + 4);
          if ((int)uVar5 < (int)uVar4) {
            memset((void *)(*(uint *)((int)puVar6 + 0xc) + uVar5 * 4 + (int)puVar6),0,
                   (uVar4 - uVar5) * 4);
          }
          *(uint *)((int)puVar6 + 4) = uVar4;
        }
        else {
          puVar6 = (undefined1 *)QArrayData::allocate(4);
          if ((uint *)puVar6 == (uint *)0x0) {
            qBadAlloc();
          }
          iVar1 = *param_1;
          *(uint *)((int)puVar6 + 4) = uVar4;
          uVar5 = *(uint *)(iVar1 + 4);
          pvVar2 = (void *)(iVar1 + *(int *)(iVar1 + 0xc));
          if ((int)uVar4 <= (int)uVar5) {
            uVar5 = uVar4;
          }
          __n = (iVar1 + *(int *)(iVar1 + 0xc) + uVar5 * 4) - (int)pvVar2;
          pvVar2 = memcpy((void *)(*(uint *)((int)puVar6 + 0xc) + (int)puVar6),pvVar2,__n);
          if (*(int *)(*param_1 + 4) < (int)uVar4) {
            pvVar2 = (void *)((int)pvVar2 + __n);
            memset(pvVar2,0,(int)puVar6 +
                            ((*(uint *)((int)puVar6 + 0xc) + *(uint *)((int)puVar6 + 4) * 4) -
                            (int)pvVar2));
          }
          *(byte *)((int)puVar6 + 0xb) =
               *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
        }
      }
      if ((uint *)puVar6 != (uint *)*param_1) {
        iVar1 = FUN_414d5546();
        if (iVar1 == 0) {
          FUN_415128bc(*param_1);
        }
        *param_1 = (int)puVar6;
      }
      return;
    }
    iVar1 = QArrayData::allocate(4,4,0,2);
    *param_1 = iVar1;
  }
  return;
}
