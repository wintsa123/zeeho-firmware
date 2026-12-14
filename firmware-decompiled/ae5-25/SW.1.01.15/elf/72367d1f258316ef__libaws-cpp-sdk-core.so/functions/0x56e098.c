// 功能：安全销毁 aws_string：对象非空时校验有效性，取其字符数据地址调用 aws_secure_zero 擦除长度为字符串长度的内容，再用保存的分配器释放对象。
// 名称：aws_string_destroy_secure
// 地址：0x56e098
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_string_destroy_secure(int *param_1)

{
  char cVar1;
  undefined4 uVar2;

  if ((param_1 != (int *)0x0) && (cVar1 = FUN_0056ddd0(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!str || aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0xe7);
  }
  if (param_1 != (int *)0x0) {
    uVar2 = FUN_0056dd8e(param_1);
    aws_secure_zero(uVar2,param_1[1]);
    if (*param_1 != 0) {
      aws_mem_release(*param_1,param_1);
    }
  }
  return;
}
