// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42054b28，使用字符串 "exceeds application limits"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420556fc
// 地址：0x420556fc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_420556fc(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_4 < 0x84) && (iVar2 = FUN_42054b28(), iVar2 == 0)) {
    uVar1 = 0;
  }
  else if (*(uint *)(param_1 + 0x3d0) == 0 || param_4 <= *(uint *)(param_1 + 0x3d0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_42054b28(param_1,param_2,param_3,param_4,"exceeds application limits");
  }
  return uVar1;
}
