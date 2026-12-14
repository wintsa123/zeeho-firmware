// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001afde8、FUN_001a4f58、FUN_001a9198、FUN_0019c060、FUN_001afe10，使用字符串 "ignoring failed cookie_init for %s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_001a5118
// 地址：0x1a5118
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a5118(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0xa80);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  FUN_001afde8(param_1,2);
  do {
    iVar1 = FUN_001a4f58(param_1,*puVar2,*(undefined4 *)(param_1 + 0xa8c),
                         (*(byte *)(param_1 + 0xa6c) & 0x3f) >> 5);
    if (iVar1 == 0) {
      FUN_001a9198(param_1,"ignoring failed cookie_init for %s\n",*puVar2);
    }
    else {
      *(int *)(param_1 + 0xa8c) = iVar1;
    }
    puVar2 = (undefined4 *)puVar2[1];
  } while (puVar2 != (undefined4 *)0x0);
  FUN_0019c060(*(undefined4 *)(param_1 + 0xa80));
  *(undefined4 *)(param_1 + 0xa80) = 0;
  FUN_001afe10(param_1,2);
  return;
}
