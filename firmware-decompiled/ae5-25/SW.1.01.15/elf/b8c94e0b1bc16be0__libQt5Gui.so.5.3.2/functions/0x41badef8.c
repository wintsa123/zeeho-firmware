// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_41badef8
// 地址：0x41badef8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41badef8(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *__src;

  iVar6 = param_1[1];
  if (iVar6 == *param_1) {
    __src = (int *)param_1[2];
    if (iVar6 != iVar6 * 2) {
      if (iVar6 * 2 < 0xd) {
        param_1[2] = (int)(param_1 + 4);
        *param_1 = 0xc;
      }
      else {
        pvVar1 = malloc(iVar6 << 4);
        *param_1 = iVar6 * 2;
        param_1[2] = (int)pvVar1;
      }
      param_1[1] = 0;
      memcpy((void *)param_1[2],__src,iVar6 << 3);
    }
    param_1[1] = iVar6;
    if ((__src != param_1 + 4) && ((int *)param_1[2] != __src)) {
      free(__src);
    }
    while( true ) {
      iVar4 = param_1[1];
      iVar2 = param_1[2];
      if (iVar6 <= iVar4) break;
      param_1[1] = iVar4 + 1;
      *(undefined4 *)(iVar2 + iVar4 * 8) = 0;
      *(undefined4 *)(iVar2 + iVar4 * 8 + 4) = 0;
    }
  }
  iVar6 = param_1[1];
  param_1[1] = iVar6 + 1;
  uVar3 = param_2[1];
  puVar5 = (undefined4 *)(param_1[2] + iVar6 * 8);
  *puVar5 = *param_2;
  puVar5[1] = uVar3;
  return;
}
