// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 operator_new、std::__throw_logic_error、strlen、std::__cxx11::string::_M_create、memcpy，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_0002ad4a，根据条件分支处理。
// 名称：FUN_0002ac98
// 地址：0x2ac98
// 组件：as_server
// 反编译器：Ghidra 12.2

size_t * FUN_0002ac98(size_t *param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  size_t sVar2;
  void *pvVar3;
  void *pvVar4;
  size_t unaff_r5;
  char *__s;
  size_t local_30;
  int iStack_2c;

  pvVar1 = operator_new(0x2c);
  __s = (char *)*param_3;
  pvVar3 = (void *)((int)pvVar1 + 0x18);
  *(void **)((int)pvVar1 + 0x10) = pvVar3;
  if (__s == (char *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    goto LAB_0002ad4a;
  }
  sVar2 = strlen(__s);
  local_30 = sVar2;
  if (sVar2 < 0x10) {
    pvVar4 = pvVar3;
    if (sVar2 == 1) {
      *(char *)((int)pvVar1 + 0x18) = *__s;
    }
    else if (sVar2 != 0) {
      goto LAB_0002ad34;
    }
  }
  else {
    pvVar4 = (void *)std::__cxx11::string::_M_create((uint *)((int)pvVar1 + 0x10),(uint)&local_30);
    *(void **)((int)pvVar1 + 0x10) = pvVar4;
    *(size_t *)((int)pvVar1 + 0x18) = local_30;
LAB_0002ad34:
    memcpy(pvVar4,__s,sVar2);
    pvVar4 = *(void **)((int)pvVar1 + 0x10);
  }
  *(size_t *)((int)pvVar1 + 0x14) = local_30;
  *(undefined1 *)((int)pvVar4 + local_30) = 0;
  *(undefined4 *)((int)pvVar1 + 0x28) = param_3[1];
  FUN_0002aa94(&local_30,param_2,(uint *)((int)pvVar1 + 0x10));
  unaff_r5 = local_30;
  if (iStack_2c != 0) {
    sVar2 = FUN_0002ab58(param_2,local_30,iStack_2c,pvVar1);
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = sVar2;
    return param_1;
  }
LAB_0002ad4a:
  if (pvVar3 != *(void **)((int)pvVar1 + 0x10)) {
    operator_delete(*(void **)((int)pvVar1 + 0x10));
  }
  operator_delete(pvVar1);
  *param_1 = unaff_r5;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}
