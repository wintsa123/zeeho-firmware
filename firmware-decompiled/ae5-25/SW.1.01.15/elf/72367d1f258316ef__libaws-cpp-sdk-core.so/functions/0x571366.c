// 功能：URI scheme 解析阶段：查找冒号，提取 scheme 游标并校验后跟 //，缺失或格式错误设置阶段状态 5 和错误码 0x24
// 名称：FUN_00571366
// 地址：0x571366
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00571366(int *param_1,size_t *param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  size_t *local_20;
  int *local_1c;
  int local_18;
  void *local_14;

  local_20 = param_2;
  local_1c = param_1;
  local_14 = memchr((void *)param_2[1],0x3a,*param_2);
  if (local_14 == (void *)0x0) {
    local_1c[1] = 1;
  }
  else if (((int)local_14 - local_20[1] < *local_20) && (*(char *)((int)local_14 + 1) != '/')) {
    local_1c[1] = 1;
  }
  else {
    local_18 = (int)local_14 - local_20[1];
    iVar1 = *local_1c;
    aws_byte_cursor_advance(&local_28,local_20,local_18);
    *(undefined4 *)(iVar1 + 0x18) = local_28;
    *(undefined4 *)(iVar1 + 0x1c) = uStack_24;
    if ((*local_20 < 3) ||
       (((*(char *)local_20[1] != ':' || (*(char *)(local_20[1] + 1) != '/')) ||
        (*(char *)(local_20[1] + 2) != '/')))) {
      FUN_00570704(0x24);
      local_1c[1] = 5;
    }
    else {
      aws_byte_cursor_advance(&local_28,local_20,3);
      local_1c[1] = 1;
    }
  }
  return;
}
