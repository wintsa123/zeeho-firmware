// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000763b0、FUN_00078ef0、FUN_00078e40、FUN_00078f3a、FUN_00078e94，操作全局量 DAT_000a8fbc、LAB_00092e7e_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005d006
// 地址：0x5d006
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_0005d006(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = FUN_000763b0(param_3,0);
  if (iVar1 != 0) {
    FUN_00078ef0(param_1,param_2);
    FUN_00078e40(param_1,&DAT_000a8fbc,&LAB_00092e7e_1);
    FUN_00078f3a(param_1);
    FUN_00078e40(param_1,&DAT_000a8fc0,*(undefined4 *)(param_5 + 0x14));
    FUN_00078f3a(param_1);
    iVar4 = *(int *)(iVar1 + 8);
    iVar2 = FUN_00078e94(param_1,&DAT_000a9043,iVar4,*(undefined4 *)(param_5 + 0x10));
    if (-1 < iVar2) {
      FUN_00078f3a(param_1);
      iVar2 = FUN_00078e94(param_1,&DAT_0009ad5c,iVar4 + *(int *)(param_5 + 0x10));
      if (-1 < iVar2) {
        if (param_4 != 0) {
          FUN_00078f3a(param_1);
          FUN_00078e40(param_1,&DAT_000a8fc4,param_4);
        }
        uVar3 = 0;
        FUN_00078f10(param_1);
        goto LAB_0005d022;
      }
    }
  }
  uVar3 = 0xffffffff;
LAB_0005d022:
  FUN_00033dac(iVar1);
  return uVar3;
}
