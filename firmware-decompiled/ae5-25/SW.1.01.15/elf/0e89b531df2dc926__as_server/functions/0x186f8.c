// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software_udf、std::__throw_logic_error、strlen、std::__cxx11::string::_M_create、memcpy，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_00018746，根据条件分支处理。
// 名称：FUN_000186f8
// 地址：0x186f8
// 组件：as_server
// 反编译器：Ghidra 12.2

char FUN_000186f8(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  char *__src;
  char *__s;
  size_t __n;
  int *piVar3;
  size_t *psVar4;
  int iVar5;
  undefined8 uVar6;
  size_t local_3c;
  size_t *local_38;
  size_t local_34;
  size_t local_30 [5];

  if ((char)param_1[0x5e] == '\0') {
    return '\0';
  }
  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x187e4);
    (*pcVar1)();
  }
  __src = (char *)(**(code **)(*(int *)(param_2 + -4) + 100))(param_2 + -4);
  __s = __src;
  local_38 = local_30;
  if (__src == (char *)0x0) {
    __s = (char *)std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(__s);
  local_3c = __n;
  if (__n < 0x10) {
    psVar4 = local_30;
    if (__n == 1) {
      local_30[0] = CONCAT31(local_30[0]._1_3_,*__src);
      goto LAB_00018746;
    }
    if (__n == 0) goto LAB_00018746;
  }
  else {
    psVar4 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = local_3c;
    local_38 = psVar4;
  }
  memcpy(psVar4,__src,__n);
  psVar4 = local_38;
LAB_00018746:
  *(undefined1 *)((int)psVar4 + local_3c) = 0;
  local_34 = local_3c;
  piVar3 = (int *)FUN_00019bd0(param_1 + 0x60,&local_38);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  if ((piVar3 == param_1 + 0x61) || (iVar2 = piVar3[10], (char)iVar2 == '\0')) {
    return '\0';
  }
  uVar6 = FUN_00038918(param_1 + 0x2a,__src,100);
  iVar5 = param_1[0x5f] * (int)uVar6;
  FUN_00038c80(iVar5 / 100,(int)((ulonglong)uVar6 >> 0x20),iVar5 * 0x51eb851f);
  (**(code **)(*param_1 + 0x58))(param_1,param_2,0x40);
  return (char)iVar2;
}
