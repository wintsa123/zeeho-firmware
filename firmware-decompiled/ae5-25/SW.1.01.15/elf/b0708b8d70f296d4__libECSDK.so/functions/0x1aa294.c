// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0019a4c8、FUN_0019a54c、FUN_00199114、FUN_001af5a4、FUN_001aa254，操作全局量 DAT_003624e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001aa294
// 地址：0x1aa294
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001aa294(int *param_1)

{
  code *pcVar1;
  int iVar2;

  if ((param_1 != (int *)0x0) && (iVar2 = *param_1, iVar2 != 0)) {
    *param_1 = 0;
    FUN_0019a4c8(iVar2);
    if (*(int *)(iVar2 + 0x78) != 0) {
      FUN_0019a54c(*(int *)(iVar2 + 0x78),iVar2);
    }
    if (*(int *)(iVar2 + 0x7c) != 0) {
      FUN_00199114();
      *(undefined4 *)(iVar2 + 0x7c) = 0;
    }
    FUN_001af5a4(iVar2 + 0xcb4,0);
    *(undefined4 *)(iVar2 + 0xf30) = 0;
    if ((*(byte *)(iVar2 + 0xe65) & 4) != 0) {
      (*DAT_003624e0)(*(undefined4 *)(iVar2 + 0xdf8));
    }
    FUN_001aa254(iVar2);
    (*DAT_003624e0)(*(undefined4 *)(iVar2 + 0xbe0));
    pcVar1 = DAT_003624e0;
    *(undefined4 *)(iVar2 + 0xbe0) = 0;
    (*pcVar1)(*(undefined4 *)(iVar2 + 0xc18));
    pcVar1 = DAT_003624e0;
    *(undefined4 *)(iVar2 + 0xc18) = 0;
    (*pcVar1)(*(undefined4 *)(iVar2 + 0x11c));
    *(undefined4 *)(iVar2 + 0x11c) = 0;
    if ((int)((uint)*(byte *)(iVar2 + 0xa88) << 0x1e) < 0) {
      (*DAT_003624e0)(*(undefined4 *)(iVar2 + 0xa7c));
      *(byte *)(iVar2 + 0xa88) = *(byte *)(iVar2 + 0xa88) & 0xfd;
    }
    *(undefined4 *)(iVar2 + 0xa7c) = 0;
    FUN_001a9768(iVar2);
    (*DAT_003624e0)(*(undefined4 *)(iVar2 + 0xbd0));
    pcVar1 = DAT_003624e0;
    *(undefined4 *)(iVar2 + 0xbd0) = 0;
    (*pcVar1)(*(undefined4 *)(iVar2 + 0xbc8));
    pcVar1 = DAT_003624e0;
    *(undefined4 *)(iVar2 + 0xbc8) = 0;
    (*pcVar1)(*(undefined4 *)(iVar2 + 0xbd4));
    *(undefined4 *)(iVar2 + 0xbd4) = 0;
    FUN_001a521c(iVar2,1);
    FUN_0019a8e8(iVar2);
    (*DAT_003624e0)(*(undefined4 *)(iVar2 + 0xe94));
    pcVar1 = DAT_003624e0;
    *(undefined4 *)(iVar2 + 0xe94) = 0;
    (*pcVar1)(*(undefined4 *)(iVar2 + 0xe98));
    *(undefined4 *)(iVar2 + 0xe98) = 0;
    free(*(void **)(iVar2 + 0xc8c));
    if (*(int *)(iVar2 + 0x80) != 0) {
      FUN_001afde8(iVar2,1,2);
      *(int *)(*(int *)(iVar2 + 0x80) + 4) = *(int *)(*(int *)(iVar2 + 0x80) + 4) + -1;
      FUN_001afe10(iVar2,1);
    }
    (*DAT_003624e0)(*(undefined4 *)(iVar2 + 0x33c));
    (*DAT_003624e0)(*(undefined4 *)(iVar2 + 0x550));
    FUN_0019c060(*(undefined4 *)(iVar2 + 300));
    FUN_001a9e78(iVar2);
    (*DAT_003624e0)(iVar2);
  }
  return 0;
}
