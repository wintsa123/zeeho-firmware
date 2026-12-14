// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e18052、FUN_ram_02e17fba，操作全局量 LAB_ram_02e18100、LAB_ram_02e18144，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e180e6
// 地址：0x2e180e6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e180e6(int param_1,int param_2,int param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_34;

  if ((param_1 == 0) || (param_3 == 0)) {
    return 0xffffffff;
  }
  iVar2 = 0;
LAB_ram_02e18100:
  if (param_2 == 0) goto LAB_ram_02e18144;
  local_34 = 0;
  iVar1 = FUN_ram_02e18052(param_1,&local_34,param_5);
  if (iVar1 < 1) {
    if (iVar1 == -2) {
      param_2 = param_2 + -2;
      param_1 = param_1 + 2;
      goto LAB_ram_02e18100;
    }
    if (iVar1 == -1) goto LAB_ram_02e18144;
  }
  else {
    param_2 = param_2 - iVar1;
    param_1 = param_1 + iVar1;
  }
  iVar1 = FUN_ram_02e17fba(local_34,param_3);
  if (iVar1 < 1) {
    if (iVar1 == -1) {
LAB_ram_02e18144:
      *param_4 = iVar2;
      return 1;
    }
  }
  else {
    param_3 = param_3 + iVar1;
    iVar2 = iVar2 + iVar1;
  }
  goto LAB_ram_02e18100;
}
