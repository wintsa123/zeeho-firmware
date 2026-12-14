// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b3c3dc、FUN_41b44d40、QTextFormat::~QTextFormat、__aeabi_idiv、realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b436b0
// 地址：0x41b436b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b436b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  QTextFormat aQStack_38 [8];
  int local_30;
  undefined4 local_2c;

  FUN_41b3c3dc((QTextFormat *)&local_30,*(undefined4 *)(param_1 + 4));
  uVar1 = FUN_41b44d40((QTextFormat *)&local_30);
  *(undefined4 *)(param_1 + 0x6c) = uVar1;
  QTextFormat::~QTextFormat((QTextFormat *)&local_30);
  iVar10 = *(int *)(param_1 + 0x6c);
  iVar2 = __aeabi_idiv((*(int *)(*(int *)(param_1 + 0x5c) + 0xc) -
                       *(int *)(*(int *)(param_1 + 0x5c) + 8)) + iVar10 + -1,iVar10);
  *(int *)(param_1 + 0x68) = iVar2;
  pvVar3 = realloc(*(void **)(param_1 + 100),iVar2 * iVar10 * 4);
  *(void **)(param_1 + 100) = pvVar3;
  memset(pvVar3,0,*(int *)(param_1 + 0x68) * *(int *)(param_1 + 0x6c) * 4);
  iVar10 = *(int *)(param_1 + 0x40);
  iVar2 = *(int *)(param_1 + 0x60);
  uVar7 = *(uint *)(iVar2 + 8) & 0x7fffffff;
  uVar6 = *(int *)(*(int *)(param_1 + 0x5c) + 0xc) - *(int *)(*(int *)(param_1 + 0x5c) + 8);
  uVar1 = 0;
  if ((int)uVar7 < (int)uVar6) {
    uVar1 = 8;
    uVar7 = uVar6;
  }
  else if (((-1 < *(char *)(iVar2 + 0xb)) && ((int)uVar6 < *(int *)(iVar2 + 4))) &&
          ((int)uVar6 < (int)uVar7 >> 1)) {
    uVar1 = 8;
    uVar7 = uVar6;
  }
  iVar2 = 0;
  iVar11 = 0;
  FUN_41b1dc50(param_1 + 0x60,uVar6,uVar7,uVar1);
  while( true ) {
    iVar9 = *(int *)(param_1 + 0x5c);
    if (*(int *)(iVar9 + 0xc) - *(int *)(iVar9 + 8) <= iVar2) break;
    uVar1 = *(undefined4 *)(iVar9 + (*(int *)(iVar9 + 8) + iVar2) * 4 + 0x10);
    local_30 = iVar10 + 0x98;
    local_2c = uVar1;
    iVar9 = FUN_41b27422(&local_30);
    FUN_41b1d890(aQStack_38,iVar10 + 0x7c,*(undefined4 *)(iVar9 + 0x1c));
    iVar9 = FUN_41b44cb8(aQStack_38);
    iVar4 = FUN_41b44cca(aQStack_38);
    for (; (iVar11 < *(int *)(param_1 + 0x6c) * *(int *)(param_1 + 0x68) &&
           (*(int *)(*(int *)(param_1 + 100) + iVar11 * 4) != 0)); iVar11 = iVar11 + 1) {
    }
    uVar13 = __aeabi_idivmod(iVar11);
    iVar5 = (int)uVar13;
    FUN_41b1e248(param_1 + 0x60);
    iVar12 = iVar9 + iVar5;
    *(int *)(*(int *)(param_1 + 0x60) + iVar2 * 4 + *(int *)(*(int *)(param_1 + 0x60) + 0xc)) =
         iVar11;
    if (*(int *)(param_1 + 0x68) < iVar12) {
      pvVar3 = realloc(*(void **)(param_1 + 100),*(int *)(param_1 + 0x6c) * iVar12 * 4);
      *(void **)(param_1 + 100) = pvVar3;
      memset((void *)((int)pvVar3 + *(int *)(param_1 + 0x6c) * *(int *)(param_1 + 0x68) * 4),0,
             *(int *)(param_1 + 0x6c) * (iVar12 - *(int *)(param_1 + 0x68)) * 4);
      *(int *)(param_1 + 0x68) = iVar12;
    }
    for (iVar12 = iVar5; iVar12 - iVar5 < iVar9; iVar12 = iVar12 + 1) {
      for (iVar8 = 0; iVar8 < iVar4; iVar8 = iVar8 + 1) {
        *(undefined4 *)
         (*(int *)(param_1 + 100) +
         (*(int *)(param_1 + 0x6c) * iVar12 + iVar8 + (int)((ulonglong)uVar13 >> 0x20)) * 4) = uVar1
        ;
      }
    }
    iVar2 = iVar2 + 1;
    QTextFormat::~QTextFormat(aQStack_38);
  }
  *(undefined1 *)(param_1 + 0x70) = 0;
  return;
}
