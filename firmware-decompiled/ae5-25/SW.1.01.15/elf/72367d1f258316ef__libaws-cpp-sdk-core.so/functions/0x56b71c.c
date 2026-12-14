// 功能：获取用户主目录：优先读取环境变量得到 aws_string，未设置时按当前 uid 循环调用 getpwuid_r，缓冲区从 0x400 递增至 0x4000 处理 ERANGE 后取 pw_dir 创建字符串；内存不足或查询失败上报错误 0x37 并返回空。
// 名称：aws_get_home_directory
// 地址：0x56b71c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_get_home_directory(undefined4 param_1)

{
  passwd *local_3c;
  passwd pStack_38;
  int local_1c;
  __uid_t local_18;
  uint local_14;
  int local_10;
  char *local_c;

  local_1c = 0;
  aws_get_environment_value(param_1,DAT_00688168,&local_1c);
  if (local_1c == 0) {
    local_18 = getuid();
    local_3c = (passwd *)0x0;
    local_c = (char *)0x0;
    local_10 = 0x22;
    local_14 = 0x400;
    while ((local_14 < 0x4001 && (local_10 == 0x22))) {
      if (local_c != (char *)0x0) {
        aws_mem_release(param_1,local_c);
      }
      local_c = (char *)aws_mem_acquire(param_1,local_14);
      if (local_c == (char *)0x0) {
        FUN_0056b110(0x37);
        return 0;
      }
      local_10 = getpwuid_r(local_18,&pStack_38,local_c,local_14,&local_3c);
      local_14 = local_14 << 1;
    }
    if (((local_10 == 0) && (local_3c != (passwd *)0x0)) && (local_3c->pw_dir != (char *)0x0)) {
      local_1c = aws_string_new_from_c_str(param_1,local_3c->pw_dir);
    }
    else {
      FUN_0056b110(0x37);
    }
    aws_mem_release(param_1,local_c);
  }
  return local_1c;
}
