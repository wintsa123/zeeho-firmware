// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010df8、FUN_00012d10、FUN_00012bf8、FUN_00012ee0、FUN_00010fb4，使用字符串 "/dev/ttyS2"，并访问全局量 DAT_000240bc，读写参数对象字段。
// 名称：FUN_00010fe4
// 地址：0x10fe4
// 组件：chipcheck
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00010fe4(undefined4 *param_1)

{
  undefined1 auStack_50 [60];
  undefined4 local_14;
  undefined *local_10;
  char *local_c;

  local_14 = 0xffffffff;
  local_c = "/dev/ttyS2";
  local_10 = &DAT_000240bc;
  local_14 = FUN_00010df8("/dev/ttyS2",&DAT_000240bc,0,auStack_50);
  FUN_00012d10(local_14,*(undefined4 *)(local_10 + 0xc),*(undefined4 *)(local_10 + 0x14),auStack_50)
  ;
  FUN_00012bf8(local_14);
  *param_1 = _DAT_0002410c;
  *(undefined2 *)(param_1 + 1) = _DAT_00024110;
  FUN_00012ee0(local_14);
  FUN_00010fb4(local_14);
  return;
}
