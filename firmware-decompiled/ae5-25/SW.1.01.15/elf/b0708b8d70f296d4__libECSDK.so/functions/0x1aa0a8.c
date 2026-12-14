// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0019cf44、FUN_001a9ef8、FUN_001acf78、free、FUN_001a9e78，操作全局量 DAT_003624ec、DAT_003624e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001aa0a8
// 地址：0x1aa0a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001aa0a8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = (*DAT_003624ec)(1,0xf38,param_3,DAT_003624ec,param_4);
  if (iVar1 == 0) {
    return 0x1b;
  }
  *(undefined4 *)(iVar1 + 0xf30) = 0xc0dedbad;
  iVar2 = FUN_0019cf44(iVar1,iVar1 + 0xc8c);
  if (iVar2 != 0) {
    (*DAT_003624e0)(iVar1);
    return iVar2;
  }
  iVar2 = (*DAT_003624dc)(0x4001);
  *(int *)(iVar1 + 0xbd0) = iVar2;
  if (iVar2 != 0) {
    iVar2 = (*DAT_003624dc)(0x100);
    *(int *)(iVar1 + 0xbc8) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_001a9ef8(iVar1);
      *(undefined4 *)(iVar1 + 0xbcc) = 0x100;
      FUN_001acf78(iVar1);
      *(undefined4 *)(iVar1 + 0xbc4) = 0;
      *(uint *)(iVar1 + 0xac4) = *(uint *)(iVar1 + 0xac4) | 0x10;
      *(undefined4 *)(iVar1 + 0xbd8) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0xbdc) = 0xffffffff;
      if (iVar2 == 0) {
        *param_1 = iVar1;
        return 0;
      }
      goto LAB_001aa14e;
    }
  }
  iVar2 = 0x1b;
LAB_001aa14e:
  free(*(void **)(iVar1 + 0xc8c));
  (*DAT_003624e0)(*(undefined4 *)(iVar1 + 0xbd0));
  (*DAT_003624e0)(*(undefined4 *)(iVar1 + 0xbc8));
  FUN_001a9e78(iVar1);
  (*DAT_003624e0)(iVar1);
  return iVar2;
}
