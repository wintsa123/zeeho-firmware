// 功能：格式化并分配日志行：计算消息长度、主题长度与固定开销，申请结构加缓冲，调用 aws_format_standard_log_line 生成内容，失败释放内存
// 名称：FUN_00578528
// 地址：0x578528
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00578528(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,char *param_5,
            __gnuc_va_list param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_44;
  int local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  __gnuc_va_list local_24;
  undefined4 *local_20;
  int local_1c;
  char *local_18;
  int local_14;
  undefined4 *local_10;
  size_t local_c;

  local_10 = *(undefined4 **)(param_1 + 8);
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = FUN_005781c4(0x22);
  }
  else {
    local_24 = param_6;
    local_14 = vsnprintf((char *)0x0,0,param_5,param_6);
    local_14 = local_14 + 1;
    local_18 = (char *)aws_log_subject_name(param_4);
    local_c = 0;
    if (local_18 != (char *)0x0) {
      local_c = strlen(local_18);
    }
    local_1c = local_14 + 0x90 + local_c;
    local_20 = (undefined4 *)aws_mem_calloc(*(undefined4 *)(param_1 + 4),1,local_1c + 0xc);
    if (local_20 != (undefined4 *)0x0) {
      local_44 = local_20 + 2;
      local_40 = local_1c;
      local_38 = local_18;
      local_34 = param_5;
      local_30 = *local_10;
      local_2c = *(undefined4 *)(param_1 + 4);
      local_28 = 0;
      local_3c = param_3;
      iVar2 = aws_format_standard_log_line(&local_44,param_6);
      if (iVar2 == 0) {
        *local_20 = *(undefined4 *)(param_1 + 4);
        local_20[1] = local_28;
        *param_2 = local_20;
        return 0;
      }
    }
    if (local_20 != (undefined4 *)0x0) {
      aws_mem_release(*(undefined4 *)(param_1 + 4),local_20);
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
