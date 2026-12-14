// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、memcpy、FUN_41b75c18、FUN_41b75c5c、FUN_41b75424，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b75b02
// 地址：0x41b75b02
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b75b02(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar5 = 0;
  iVar7 = param_2[2];
  uVar2 = param_2[3];
  iVar8 = *param_2;
  *(undefined1 *)(param_1 + 0xa4) = 1;
  if ((uVar2 & 0x2000) == 0) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x70) = uVar3;
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (iVar8 == 0) {
    if (*(int *)(param_1 + 0xc) < iVar7) {
      if (*(int *)(param_1 + 0xc) == 0) {
        *(undefined4 *)(param_1 + 0xc) = 1;
      }
      while (iVar5 = *(int *)(param_1 + 0xc), iVar5 < iVar7) {
        *(int *)(param_1 + 0xc) = iVar5 << 1;
      }
      pvVar1 = realloc(*(void **)(param_1 + 0x14),iVar5 << 3);
      *(void **)(param_1 + 0x14) = pvVar1;
    }
    *(int *)(param_1 + 0x10) = iVar7;
    if (iVar7 != 0) {
      memcpy(*(void **)(param_1 + 0x14),(void *)param_2[1],iVar7 << 3);
    }
    FUN_41b75c18(param_1,0);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    iVar6 = param_2[1];
    for (; iVar5 < iVar7; iVar5 = iVar5 + 1) {
      iVar4 = *(int *)(iVar8 + iVar5 * 4);
      if (iVar4 == 1) {
        FUN_41b75c5c(param_1,iVar6 + iVar5 * 8);
      }
      else if (iVar4 == 2) {
        iVar4 = iVar5 * 8;
        iVar5 = iVar5 + 2;
        FUN_41b75424(param_1,iVar4 + iVar6,iVar4 + 8 + iVar6,iVar4 + 0x10 + iVar6,param_4);
      }
      else if ((iVar4 == 0) && (iVar7 + -1 != iVar5)) {
        FUN_41b75d04(param_1,iVar6 + iVar5 * 8);
      }
    }
  }
  FUN_41b75670(param_1);
  iVar5 = 0;
  if (*(char *)(param_1 + 0xa4) != '\0') {
    iVar5 = param_1 + 0x5c;
  }
  return iVar5;
}
