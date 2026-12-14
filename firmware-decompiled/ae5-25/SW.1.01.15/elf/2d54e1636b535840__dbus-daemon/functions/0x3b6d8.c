// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031410、FUN_00030f14、FUN_00030f7c，使用字符串 " "，并访问全局量 DAT_00047ddc，根据条件分支处理。
// 名称：FUN_0003b6d8
// 地址：0x3b6d8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0003b6d8(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 4) == 0) {
    return false;
  }
  iVar1 = FUN_00031410(param_1,0);
  if ((((iVar1 == 0) || (iVar1 = FUN_00030f14(param_1,0,"/"), iVar1 != 0)) ||
      (iVar1 = FUN_00030f14(param_1,0,&DAT_00047ddc,0), iVar1 != 0)) ||
     (((iVar1 = FUN_00030f14(param_1,0,".",0), iVar1 != 0 ||
       (iVar1 = FUN_00030f7c(param_1,0,0), iVar1 != 0)) ||
      (iVar1 = FUN_00030f14(param_1,0,"\n",0), iVar1 != 0)))) {
    return false;
  }
  iVar1 = FUN_00030f14(param_1,0,&DAT_00047de0);
  return iVar1 == 0;
}
