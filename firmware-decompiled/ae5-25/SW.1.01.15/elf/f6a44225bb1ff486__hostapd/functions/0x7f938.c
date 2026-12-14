// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007ef30、FUN_000338a0、FUN_0007f6d0、FUN_000337a0、FUN_0007f140，使用字符串 "ACS-COMPLETED freq=%d channel=%d"，并访问全局量 LAB_0007f972，根据条件分支处理。
// 名称：FUN_0007f938
// 地址：0x7f938
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f938(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;

  if (param_2 == 0) {
    iVar4 = param_1;
    iVar1 = FUN_0007ef30();
    if (iVar1 == 0) {
      FUN_000338a0(*(undefined4 *)(**(int **)(param_1 + 0x28) + 0x528),3,
                   "ACS-COMPLETED freq=%d channel=%d",*(undefined4 *)(param_1 + 0x474),
                   *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x19),param_2,param_3);
      iVar4 = FUN_0007f6d0(param_1);
      if (-1 < iVar4) {
        if (iVar4 == 1) {
          FUN_000337a0(2,"Interface initialization will be completed in a callback");
          return 0;
        }
        iVar4 = 0;
      }
      goto LAB_0007f972;
    }
    if (iVar1 == 2) {
      pcVar3 = "ACS error - reported complete, but no result available";
    }
    else {
      pcVar3 = "ACS picked unusable channels";
    }
    FUN_000337a0(5,pcVar3);
    FUN_000338a0(*(undefined4 *)(**(int **)(param_1 + 0x28) + 0x528),3,"ACS-FAILED ",
                 **(int **)(param_1 + 0x28),iVar4,param_2,param_3);
    FUN_0007f140(param_1);
  }
  iVar4 = -1;
LAB_0007f972:
  uVar2 = FUN_0001fc70(param_1,iVar4);
  return uVar2;
}
