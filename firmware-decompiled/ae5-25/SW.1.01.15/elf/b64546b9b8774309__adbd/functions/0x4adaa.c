// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004aeb2、FUN_00020326，使用字符串 "v3_purp.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004adaa
// 地址：0x4adaa
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0004adaa(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0004aeb2(param_2);
  if (iVar1 != -1) {
    *param_1 = param_2;
  }
  else {
    FUN_00020326(0x22,0x8d,0x92,"v3_purp.c",0x80);
  }
  return iVar1 != -1;
}
