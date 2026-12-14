// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c2a0、FUN_00020326、FUN_0003ffa8，使用字符串 "pk7_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004f7f8
// 地址：0x4f7f8
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0004f7f8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = FUN_0002c2a0(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0x17) {
    local_c = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
  }
  else {
    if (iVar1 != 0x18) {
      FUN_00020326(0x21,0x66,0x71,"pk7_lib.c",0x208);
      return false;
    }
    local_c = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18);
  }
  iVar1 = FUN_0003ffa8(local_c,param_2);
  return iVar1 != 0;
}
