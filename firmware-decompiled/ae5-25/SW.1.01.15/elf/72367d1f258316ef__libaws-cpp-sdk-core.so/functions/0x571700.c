// 功能：URI 路径与查询串拆分阶段：保存当前游标，按 ? 切分 path 和 query_string，更新解析状态并推进游标
// 名称：FUN_00571700
// 地址：0x571700
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00571700(int *param_1,size_t *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined1 auStack_20 [8];
  size_t *local_18;
  int *local_14;
  void *local_c;

  iVar2 = *param_1;
  sVar1 = param_2[1];
  *(size_t *)(iVar2 + 0x5c) = *param_2;
  *(size_t *)(iVar2 + 0x60) = sVar1;
  local_18 = param_2;
  local_14 = param_1;
  local_c = memchr((void *)param_2[1],0x3f,*param_2);
  if (local_c == (void *)0x0) {
    *(size_t *)(*local_14 + 0x50) = local_18[1];
    *(size_t *)(*local_14 + 0x4c) = *local_18;
    local_14[1] = 4;
    aws_byte_cursor_advance(auStack_20,local_18,*(undefined4 *)(*local_14 + 0x4c));
  }
  else if (*local_18 == 0) {
    local_14[1] = 5;
    FUN_00570704(0x24);
  }
  else {
    *(size_t *)(*local_14 + 0x50) = local_18[1];
    *(size_t *)(*local_14 + 0x4c) = (int)local_c - local_18[1];
    aws_byte_cursor_advance(auStack_20,local_18,*(undefined4 *)(*local_14 + 0x4c));
    local_14[1] = 3;
  }
  return;
}
