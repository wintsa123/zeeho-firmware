// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023ba0、strlen、FUN_0004eb0c、FUN_00023c6c、FUN_00023bac，操作全局量 DAT_00075874，根据条件分支处理，返回处理结果。
// 名称：FUN_0004f748
// 地址：0x4f748
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0004f748(int *param_1,char *param_2,undefined4 param_3)

{
  size_t sVar1;
  int iVar2;
  undefined1 auStack_28 [16];

  FUN_00023ba0(auStack_28,8000000);
  sVar1 = strlen(param_2);
  iVar2 = FUN_0004eb0c(param_1,param_2,sVar1,param_3,auStack_28,*param_1 != 0);
  if (iVar2 == 0) {
    (*DAT_00075874)(param_1[4]);
    iVar2 = FUN_00023c6c(auStack_28);
    param_1[4] = iVar2;
    return 0;
  }
  FUN_00023bac(auStack_28);
  return iVar2;
}
