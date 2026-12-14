// 功能：解析 profile 行中的布尔/数字或标识符片段：按分隔符切分并写回游标和输出缓冲；入参 param_1、param_2、param_3、param_4，返回布尔判断结果。
// 名称：FUN_00549f58
// 地址：0x549f58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00549f58(uint *param_1,code *param_2,int *param_3,uint param_4)

{
  char cVar1;
  undefined1 auStack_30 [8];
  uint local_28;
  int *local_24;
  code *local_20;
  uint *local_1c;
  int local_14;
  undefined1 *local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)param_1[1];
  local_10 = (undefined1 *)(*param_1 + param_1[1]);
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_1c = param_1;
  if ((param_4 != 0) && (param_4 < *param_1)) {
    local_10 = (undefined1 *)(param_4 + param_1[1]);
  }
  while ((local_c < local_10 && (cVar1 = (*local_20)(*local_c), cVar1 == '\x01'))) {
    local_c = local_c + 1;
  }
  local_14 = (int)local_c - local_1c[1];
  if (local_24 != (int *)0x0) {
    local_24[1] = local_1c[1];
    *local_24 = local_14;
  }
  aws_byte_cursor_advance(auStack_30,local_1c,local_14);
  return local_14 != 0;
}
