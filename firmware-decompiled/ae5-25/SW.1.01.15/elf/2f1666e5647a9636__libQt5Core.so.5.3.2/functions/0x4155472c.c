// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_41571290、FUN_41571b32、lseek64、__errno_location，操作全局量 LAB_4157142e、LAB_415713ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_4155472c
// 地址：0x4155472c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4155472c(int param_1,uint param_2,int param_3,byte param_4)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  QAbstractFileEngine *pQVar4;
  undefined4 uVar5;
  __off64_t _Var6;
  undefined1 auStack_1c [4];

  if (*(int **)(param_1 + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x80) + 4))();
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
  pvVar1 = operator_new(8);
  FUN_41571290();
  *(void **)(param_1 + 0x80) = pvVar1;
  iVar3 = *(int *)((int)pvVar1 + 4);
  if ((int)(param_2 << 0x1d) < 0) {
    param_2 = param_2 | 2;
  }
  else if (-1 < (int)(param_2 << 0x1e)) goto LAB_4157142e;
  if ((param_2 & 5) == 0) {
    param_2 = param_2 | 8;
  }
LAB_4157142e:
  *(byte *)(iVar3 + 0x61) = param_4 & 1;
  *(uint *)(iVar3 + 0x20) = param_2;
  *(undefined1 *)(iVar3 + 0x60) = 0;
  FUN_41571b32(iVar3 + 0x10);
  *(undefined4 *)(iVar3 + 0x58) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x50) = 0;
  *(byte *)(iVar3 + 0x62) = *(byte *)(iVar3 + 0x62) & 0xf7;
  *(undefined4 *)(iVar3 + 0x50) = 0;
  pQVar4 = *(QAbstractFileEngine **)(iVar3 + 0xc);
  *(int *)(iVar3 + 0x58) = param_3;
  if ((int)(param_2 << 0x1d) < 0) {
    do {
      _Var6 = lseek64(param_3,0,2);
      if ((int)_Var6 != -1) goto LAB_415713ec;
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
    if (*piVar2 == 0x18) {
      uVar5 = 4;
    }
    else {
      uVar5 = 5;
    }
    qt_error_string((int)auStack_1c);
    QAbstractFileEngine::setError(pQVar4,uVar5,auStack_1c);
    FUN_414d7bdc(auStack_1c);
    uVar5 = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x58) = 0xffffffff;
  }
  else {
LAB_415713ec:
    uVar5 = 1;
  }
  return uVar5;
}
