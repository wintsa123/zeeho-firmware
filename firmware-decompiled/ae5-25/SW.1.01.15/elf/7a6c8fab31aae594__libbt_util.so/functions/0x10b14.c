// 功能：实现 bdcmpany：处理相关业务逻辑；调用 bdcmp。
// 名称：bdcmpany
// 地址：0x10b14
// 组件：libbt_util.so
// 反编译器：Ghidra 12.2

void bdcmpany(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined4 uStack_8;

  local_10 = 0xffffffff;
  _local_c = CONCAT22((short)((uint)param_2 >> 0x10),0xffff);
  uStack_8 = param_3;
  bdcmp(param_1,&local_10);
  return;
}
