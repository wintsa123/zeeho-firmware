// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a004、FUN_00027018、FUN_00026d98、FUN_000337a0，使用字符串 "Configuration check failed"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e404
// 地址：0x1e404
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e404(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = 0;
  uVar4 = param_3;
  iVar1 = FUN_0001a004();
  uVar2 = 0;
  if (iVar1 == 0) {
    for (; uVar2 < (uint)param_1[2]; uVar2 = uVar2 + 1) {
      FUN_00027018(*(undefined4 *)(*param_1 + uVar2 * 4),0);
    }
    iVar1 = FUN_00026d98(param_1,0);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_000337a0(5,"Configuration check failed");
  }
  else {
    FUN_000337a0(3,"Failed to set configuration field \'%s\' to value \'%s\'",param_3,param_4,uVar3,
                 param_2,uVar4);
  }
  return 0xffffffff;
}
