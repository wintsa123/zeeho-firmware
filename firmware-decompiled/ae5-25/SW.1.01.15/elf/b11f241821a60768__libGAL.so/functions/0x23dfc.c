// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002976c、gcoOS_DebugStatus2Name，操作全局量 DAT_0005553c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023dfc
// 地址：0x23dfc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint FUN_00023dfc(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint auStack_14c [77];
  uint uStack_18;

  DAT_0005553c = DAT_0005553c + 1;
  if (*(int *)(param_1 + 0x3a8) == 0) {
    uVar1 = FUN_0002976c(param_1,*(undefined4 *)(param_1 + param_2 * 0x10 + 0x7c0),0x4d,param_3 + 1)
    ;
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  else {
    puVar2 = auStack_14c;
    do {
      param_3 = param_3 + 1;
      puVar3 = puVar2 + 1;
      *puVar2 = *param_3 >> 0x10 | *param_3 << 0x10;
      puVar2 = puVar3;
    } while (puVar3 != &uStack_18);
    uVar1 = FUN_0002976c(param_1,*(undefined4 *)(param_1 + param_2 * 0x10 + 0x7c0),0x4d);
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  gcoOS_DebugStatus2Name(uVar1);
  DAT_0005553c = DAT_0005553c + 1;
  return uVar1;
}
