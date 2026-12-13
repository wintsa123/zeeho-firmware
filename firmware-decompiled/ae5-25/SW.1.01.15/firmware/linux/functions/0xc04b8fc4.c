// 功能：功能未能确认；可见函数指针操作。
// 名称：__fsnotify_free_mark
// 地址：0xc04b8fc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __fsnotify_free_mark(int param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;

  if ((*(uint *)(param_1 + 0x24) & 0x10) == 0) {
    return 0;
  }
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0xffffffef;
  pcVar3 = *(code **)(*(int *)(*(int *)(param_1 + 8) + 4) + 8);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)();
  }
  iVar2 = DAT_c0819b2c;
  piVar1 = (int *)(DAT_c0819b2c + 4);
  DAT_c0819b2c = param_1 + 0xc;
  *piVar1 = param_1 + 0xc;
  *(int *)(param_1 + 0xc) = iVar2;
  *(int **)(param_1 + 0x10) = &DAT_c0819b2c;
  return 1;
}
