// 功能：执行外部命令并收集输出：断言分配器、选项和结果指针非空，初始化 0x800 字节动态缓冲区，用 popen 以读模式启动命令；循环 fgets 读取最多 2048 字节行并追加到缓冲区直到 feof，pclose 获取退出状态写入结果首字段；随后裁剪输出尾部空白，用剩余内容创建 aws_string 存入结果，最后安全清空缓冲区。
// 名称：aws_run_command
// 地址：0x56d98a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_run_command(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_838 [8];
  int local_830;
  undefined4 local_82c;
  undefined1 auStack_828 [8];
  undefined1 auStack_820 [16];
  char acStack_810 [2048];
  FILE *local_10;
  undefined4 local_c;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/process_common.c"
                     ,0x2f);
  }
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/process_common.c"
                     ,0x30);
  }
  if (param_3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("result",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/process_common.c"
                     ,0x31);
  }
  local_c = 0xffffffff;
  iVar1 = aws_byte_buf_init(auStack_820,param_1,0x800);
  if (iVar1 == 0) {
    local_10 = popen((char *)*param_2,"r");
    if (local_10 == (FILE *)0x0) {
LAB_0056da92:
      aws_byte_cursor_from_buf(auStack_828,auStack_820);
      aws_byte_cursor_trim_pred(&local_830,auStack_828,0x56d90f);
      if (local_830 != 0) {
        iVar1 = aws_string_new_from_array(param_1,local_82c,local_830);
        param_3[1] = iVar1;
        if (param_3[1] == 0) goto LAB_0056daf8;
      }
      local_c = 0;
    }
    else {
      do {
        do {
          iVar1 = feof(local_10);
          if (iVar1 != 0) {
            iVar1 = pclose(local_10);
            *param_3 = iVar1;
            goto LAB_0056da92;
          }
          pcVar2 = fgets(acStack_810,0x800,local_10);
        } while (pcVar2 == (char *)0x0);
        aws_byte_cursor_from_c_str(auStack_838,acStack_810);
        iVar1 = aws_byte_buf_append_dynamic(auStack_820,auStack_838);
      } while (iVar1 == 0);
    }
  }
LAB_0056daf8:
  aws_byte_buf_clean_up_secure(auStack_820);
  return local_c;
}
