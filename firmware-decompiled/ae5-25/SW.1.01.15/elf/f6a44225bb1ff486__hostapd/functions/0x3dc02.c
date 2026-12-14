// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_00034118、FUN_0003be58、FUN_0003beae、FUN_0003da50，操作全局量 LAB_0003dac0_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003dc02
// 地址：0x3dc02
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003dc02(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = thunk_FUN_00034118(param_1 + 0x538,8,param_3,param_4,param_4);
  if ((iVar1 < 0) ||
     (iVar1 = FUN_0003be58(*(undefined4 *)(param_1 + 0x530),1,&LAB_0003dac0_1,param_1), iVar1 != 0))
  {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0003beae(*(undefined4 *)(param_1 + 0x530),0x3d985,param_1);
    uVar2 = 0;
    if ((*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x9c) + 0x14) != 0) &&
       (*(int *)(param_1 + 0x530) != 0)) {
      FUN_0003da50(param_1,1);
    }
  }
  return uVar2;
}
