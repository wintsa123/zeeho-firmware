// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d4dc、FUN_4202d6d0、FUN_4202d858、FUN_4202d520、FUN_4201669c，使用字符串 "AUTH"，并访问全局量 DAT_42048d48，根据条件分支处理。
// 名称：FUN_420167a8
// 地址：0x420167a8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_420167a8(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];

  iVar1 = FUN_4202d4dc(auStack_20);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_4202d6d0(auStack_20,"AUTH ");
    if ((((iVar1 == 0) || (iVar1 = FUN_4202d6d0(auStack_20,*param_2), iVar1 == 0)) ||
        ((param_2[5] != 0 &&
         ((iVar1 = FUN_4202d6d0(auStack_20," "), iVar1 == 0 ||
          (iVar1 = (*(code *)param_2[5])(param_1,auStack_20), iVar1 == 0)))))) ||
       ((iVar1 = FUN_4202d6d0(auStack_20,"\r\n"), iVar1 == 0 ||
        (iVar1 = FUN_4202d858(auStack_20,0,param_1 + 0x18,*(undefined4 *)(param_1 + 0x1c)),
        iVar1 == 0)))) {
      FUN_4202d520(auStack_20);
      return 0;
    }
    FUN_4202d520(auStack_20);
    FUN_4201669c(param_1);
    uVar2 = 1;
    *(undefined4 **)(param_1 + 0x2c) = param_2;
    *(undefined **)(param_1 + 0x28) = &DAT_42048d48;
  }
  return uVar2;
}
