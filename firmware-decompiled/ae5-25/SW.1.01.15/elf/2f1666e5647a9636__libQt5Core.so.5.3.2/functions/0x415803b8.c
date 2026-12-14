// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4157cb18、memset、FUN_415800dc、qBadAlloc、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415803b8
// 地址：0x415803b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415803b8(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  undefined1 *puVar3;
  size_t __n;
  undefined8 uVar4;

  if (param_3 == 0) {
    puVar3 = QArrayData::shared_null;
  }
  else {
    puVar3 = (undefined1 *)*param_1;
    if (((*(uint *)((int)puVar3 + 8) & 0x7fffffff) == param_3) && (*(uint *)puVar3 < 2)) {
      if ((int)*(uint *)((int)puVar3 + 4) < (int)param_2) {
        pvVar2 = (void *)FUN_4157cb18(puVar3,param_4,param_3,*(uint *)((int)puVar3 + 4),param_4);
        memset(pvVar2,0,(int)puVar3 + ((*(uint *)((int)puVar3 + 0xc) + param_2 * 4) - (int)pvVar2));
      }
      *(uint *)((int)puVar3 + 4) = param_2;
    }
    else {
      puVar3 = (undefined1 *)FUN_415800dc(param_3);
      if ((uint *)puVar3 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar1 = *param_1;
      *(uint *)((int)puVar3 + 4) = param_2;
      if (*(int *)(iVar1 + 4) < (int)param_2) {
        uVar4 = FUN_4157cb18();
      }
      else {
        uVar4 = CONCAT44(iVar1 + *(int *)(iVar1 + 0xc),iVar1 + *(int *)(iVar1 + 0xc) + param_2 * 4);
      }
      pvVar2 = (void *)((ulonglong)uVar4 >> 0x20);
      __n = (int)uVar4 - (int)pvVar2;
      pvVar2 = memcpy((void *)(*(uint *)((int)puVar3 + 0xc) + (int)puVar3),pvVar2,__n);
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        pvVar2 = (void *)(__n + (int)pvVar2);
        iVar1 = FUN_4157cb18(puVar3);
        memset(pvVar2,0,iVar1 - (int)pvVar2);
      }
      *(byte *)((int)puVar3 + 0xb) =
           *(byte *)((int)puVar3 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)puVar3 != (uint *)*param_1) {
    iVar1 = FUN_414d5546();
    if (iVar1 == 0) {
      FUN_4158031c(*param_1);
    }
    *param_1 = (int)puVar3;
  }
  return;
}
