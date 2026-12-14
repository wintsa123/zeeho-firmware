// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002724c、FUN_0002294a、FUN_00020326，使用字符串 "a_object.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000228ba
// 地址：0x228ba
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000228ba(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_20 = *param_2;
  local_1c = FUN_0002724c(&local_20,&local_24,&local_28,auStack_2c,param_3);
  if ((local_1c & 0x80) == 0) {
    if (local_28 == 6) {
      iVar1 = FUN_0002294a(param_1,&local_20,local_24);
      if (iVar1 != 0) {
        *param_2 = local_20;
      }
      return iVar1;
    }
    local_14 = 0x74;
  }
  else {
    local_14 = 0x66;
  }
  FUN_00020326(0xd,0x93,local_14,"a_object.c",0x11b);
  return 0;
}
