// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gst_bin_get_type、g_type_check_instance_is_a、FUN_0000b0e0，使用字符串 "Children: "，并访问全局量 DAT_0000fb64，根据条件分支处理。
// 名称：FUN_0000d9c8
// 地址：0xd9c8
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000d9c8(int *param_1)

{
  int iVar1;
  int local_10;
  int *local_c;

  iVar1 = gst_bin_get_type();
  if (param_1 == (int *)0x0) {
    local_10 = 0;
  }
  else if ((*param_1 == 0) || (*(int *)*param_1 != iVar1)) {
    local_10 = g_type_check_instance_is_a(param_1,iVar1);
  }
  else {
    local_10 = 1;
  }
  if (local_10 != 0) {
    local_c = (int *)param_1[0x2f];
    if (local_c != (int *)0x0) {
      FUN_0000b0e0(&DAT_0000fb64);
      FUN_0000b0e0("Children:\n");
    }
    while (local_c != (int *)0x0) {
      FUN_0000b0e0("  %s\n",*(undefined4 *)(*local_c + 0x14));
      if (local_c == (int *)0x0) {
        local_c = (int *)0x0;
      }
      else {
        local_c = (int *)local_c[1];
      }
    }
  }
  return;
}
