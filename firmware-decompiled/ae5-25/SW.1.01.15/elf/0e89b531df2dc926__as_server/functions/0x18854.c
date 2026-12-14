// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software_udf、std::__throw_logic_error、strlen、std::__cxx11::string::_M_create、memcpy，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_00018896，根据条件分支处理。
// 名称：FUN_00018854
// 地址：0x18854
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00018854(int param_1,int param_2)

{
  code *pcVar1;
  char *__src;
  char *__s;
  size_t __n;
  size_t *psVar2;
  size_t local_34;
  size_t *local_30;
  size_t local_2c;
  size_t local_28 [4];

  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x188f0);
    (*pcVar1)();
  }
  __src = (char *)(**(code **)(*(int *)(param_2 + -4) + 100))(param_2 + -4);
  __s = __src;
  local_30 = local_28;
  if (__src == (char *)0x0) {
    __s = (char *)std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(__s);
  local_34 = __n;
  if (__n < 0x10) {
    psVar2 = local_28;
    if (__n == 1) {
      local_28[0] = CONCAT31(local_28[0]._1_3_,*__src);
      goto LAB_00018896;
    }
    if (__n == 0) goto LAB_00018896;
  }
  else {
    psVar2 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)&local_34);
    local_28[0] = local_34;
    local_30 = psVar2;
  }
  memcpy(psVar2,__src,__n);
  psVar2 = local_30;
LAB_00018896:
  *(undefined1 *)((int)psVar2 + local_34) = 0;
  local_2c = local_34;
  FUN_00019c3c(param_1 + 0x140,&local_30);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return;
}
