// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032b4c、FUN_00026be4、FUN_00019e98，根据条件分支处理，返回处理结果。
// 名称：FUN_0003f9b0
// 地址：0x3f9b0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f9b0(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [136];

  uVar2 = 0;
  if (*param_2 != 0) {
    iVar1 = FUN_00032b4c(param_3,auStack_a0);
    if (iVar1 == 0) {
      iVar1 = FUN_00026be4(*param_1,*param_2,auStack_a0,auStack_98);
      uVar2 = 0;
      if (iVar1 != 0) {
        FUN_00019e98(param_1,param_2,auStack_a0);
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
