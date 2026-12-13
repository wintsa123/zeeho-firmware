// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 300 处的操作。
// 名称：FUN_001b1ad4
// 地址：0x1b1ad4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b1ad4(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xa5c);
  *(int *)(iVar2 + 0x558) = *(int *)(iVar2 + 0x558) + -1;
  FUN_001a9198(iVar2,"a DOH request is completed, %u to go\n");
  if (param_2 != 0) {
    uVar1 = FUN_0019a900(param_2);
    FUN_001a9198(iVar2,"DOH request %s\n",uVar1);
  }
  if (*(int *)(iVar2 + 0x558) == 0) {
    FUN_0019c060(*(undefined4 *)(iVar2 + 300));
    *(undefined4 *)(iVar2 + 300) = 0;
    FUN_00198c54(iVar2,extraout_r1,0,0,7);
  }
  return 0;
}
