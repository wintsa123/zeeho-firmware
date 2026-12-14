// 功能：创建 AWS 凭证对象：校验 access key 与 secret key 非空，分配 0x20 结构、初始化引用计数，复制密钥串与可选 session token、过期时间。
// 名称：aws_credentials_new
// 地址：0x410944
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_credentials_new(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                   int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  undefined4 *__s;
  int iVar1;
  undefined4 uVar2;

  if ((param_3 == 0) || (param_2 == 0)) {
    FUN_0041080c(0x22);
    return (undefined4 *)0x0;
  }
  if ((param_5 == 0) || (param_4 == 0)) {
    FUN_0041080c(0x22);
    return (undefined4 *)0x0;
  }
  __s = (undefined4 *)aws_mem_acquire(param_1,0x20);
  if (__s == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  memset(__s,0,0x20);
  *__s = param_1;
  FUN_004108b4(__s + 1,1);
  __s[4] = 0;
  iVar1 = aws_string_new_from_array(param_1,param_3,param_2);
  __s[5] = iVar1;
  if (__s[5] != 0) {
    uVar2 = aws_string_new_from_array(param_1,param_5,param_4);
    __s[6] = uVar2;
    if (__s[6] != 0) {
      if ((param_7 != 0) && (param_6 != 0)) {
        uVar2 = aws_string_new_from_array(param_1,param_7,param_6);
        __s[7] = uVar2;
        if (__s[7] == 0) goto LAB_00410a30;
      }
      __s[2] = param_9;
      __s[3] = param_10;
      return __s;
    }
  }
LAB_00410a30:
  aws_credentials_release(__s);
  return (undefined4 *)0x0;
}
