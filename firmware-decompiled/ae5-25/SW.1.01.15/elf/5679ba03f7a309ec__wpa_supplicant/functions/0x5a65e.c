// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0005a5f0、FUN_0005a5d0、FUN_0005a642，操作全局量 LAB_0005a67c，根据条件分支处理，返回处理结果。
// 名称：FUN_0005a65e
// 地址：0x5a65e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005a65e(int *param_1,undefined2 param_2,char *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;

  if (param_3 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = strlen(param_3);
  }
  if ((uint)(*param_1 - param_1[1]) < uVar1 + 4) {
LAB_0005a67c:
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0005a5f0(param_1,param_2,uVar1 + 4,*param_1 - param_1[1],param_4);
    if (uVar1 == 0) {
      uVar1 = *param_1 - param_1[1];
      if (uVar1 < 3) goto LAB_0005a67c;
      FUN_0005a5f0(param_1,1,param_1[1],uVar1,param_4);
      FUN_0005a5d0(param_1,0x20);
    }
    else {
      FUN_0005a5f0(param_1,uVar1 & 0xffff);
      if (param_3 == (char *)0x0) {
        return 0;
      }
      FUN_0005a642(param_1,param_3,uVar1);
    }
    uVar2 = 0;
  }
  return uVar2;
}
