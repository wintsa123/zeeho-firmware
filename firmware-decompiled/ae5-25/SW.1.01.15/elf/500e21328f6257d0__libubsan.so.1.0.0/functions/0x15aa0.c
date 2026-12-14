// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f9a0、FUN_00023d34，使用字符串 "false"，并访问全局量 DAT_00038ba4，根据条件分支处理。
// 名称：FUN_00015aa0
// 地址：0x15aa0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00015aa0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;

  puVar2 = *(undefined1 **)(param_1 + 4);
  iVar1 = FUN_0001f9a0(param_2,&DAT_00038ba4,param_3,param_1,param_4);
  if (((iVar1 == 0) || (iVar1 = FUN_0001f9a0(param_2,&DAT_00038ba8), iVar1 == 0)) ||
     (iVar1 = FUN_0001f9a0(param_2,"false"), iVar1 == 0)) {
    *puVar2 = 0;
    return 1;
  }
  iVar1 = FUN_0001f9a0(param_2,"1");
  if (((iVar1 == 0) || (iVar1 = FUN_0001f9a0(param_2,&DAT_00038bb4), iVar1 == 0)) ||
     (iVar1 = FUN_0001f9a0(param_2,&DAT_00038bb8), iVar1 == 0)) {
    *puVar2 = 1;
    return 1;
  }
  FUN_00023d34("ERROR: Invalid value for bool option: \'%s\'\n",param_2);
  return 0;
}
