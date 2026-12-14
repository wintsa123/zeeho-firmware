// 功能：新建配置文件段：复制段名并初始化属性哈希表；入参 param_1、param_2、param_3，主要调用 aws_mem_acquire、aws_string_new_from_array、aws_hash_table_init、aws_profile_destroy，返回状态码（0 成功、-1 失败等）。
// 名称：aws_profile_new
// 地址：0x54a652
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_profile_new(undefined4 param_1,undefined4 *param_2,undefined1 param_3)

{
  undefined4 *__s;
  undefined4 uVar1;
  int iVar2;

  __s = (undefined4 *)aws_mem_acquire(param_1,0x10);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)0x0;
  }
  else {
    memset(__s,0,0x10);
    uVar1 = aws_string_new_from_array(param_1,param_2[1],*param_2);
    __s[1] = uVar1;
    if ((__s[1] == 0) ||
       (iVar2 = aws_hash_table_init(__s + 2,param_1,4,aws_hash_string,aws_hash_callback_string_eq,0,
                                    0x54a605), iVar2 != 0)) {
      aws_profile_destroy(__s);
      __s = (undefined4 *)0x0;
    }
    else {
      *__s = param_1;
      *(undefined1 *)(__s + 3) = param_3;
    }
  }
  return __s;
}
