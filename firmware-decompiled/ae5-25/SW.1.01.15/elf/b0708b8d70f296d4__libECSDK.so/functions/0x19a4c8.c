// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019b344、FUN_001a9198、FUN_001af598，使用字符串 "Internal error clearing splay node = %d "，并访问全局量 LAB_0019a50e，根据条件分支处理。
// 名称：FUN_0019a4c8
// 地址：0x19a4c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019a4c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x78);
  if ((iVar1 != 0) && ((*(int *)(param_1 + 0xc90) != 0 || (*(int *)(param_1 + 0xc94) != 0)))) {
    iVar1 = FUN_0019b344(*(undefined4 *)(iVar1 + 0x5c),param_1 + 0xc98,iVar1 + 0x5c,iVar1,param_4);
    if (iVar1 == 0) goto LAB_0019a50e;
    FUN_001a9198(param_1,"Internal error clearing splay node = %d\n",iVar1);
    iVar1 = *(int *)(param_1 + 0xcc0);
    while (iVar1 != 0) {
      FUN_001af598(param_1 + 0xcb4,*(undefined4 *)(param_1 + 0xcb8),0);
LAB_0019a50e:
      iVar1 = *(int *)(param_1 + 0xcc0);
    }
    *(undefined4 *)(param_1 + 0xc90) = 0;
    *(undefined4 *)(param_1 + 0xc94) = 0;
  }
  return;
}
