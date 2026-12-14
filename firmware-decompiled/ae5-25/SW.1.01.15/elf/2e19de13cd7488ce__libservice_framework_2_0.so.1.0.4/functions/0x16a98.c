// 功能：实现 init：中止执行流程或报告断言失败；调用 service_framework::IPCBoolArray::init、malloc、__assert_fail，使用字符串 "size>0"，根据条件分支处理，包含循环遍历。
// 名称：init
// 地址：0x16a98
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCBoolArray::init(bool const*, int) */

void __thiscall service_framework::IPCBoolArray::init(IPCBoolArray *this,bool *param_1,int param_2)

{
  char *__assertion;
  void *pvVar1;
  uint __line;
  int iVar2;

  if (param_2 < 1) {
    __line = 0x60;
    __assertion = "size>0";
  }
  else {
    *(int *)(this + 8) = param_2;
    pvVar1 = malloc(param_2);
    *(void **)(this + 4) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      iVar2 = 0;
      do {
        *(bool *)((int)pvVar1 + iVar2) = param_1[iVar2];
        iVar2 = iVar2 + 1;
      } while (param_2 != iVar2);
      return;
    }
    __line = 99;
    __assertion = "value!=NULL";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"protocol/IPCClass.cpp",__line,
                "void service_framework::IPCBoolArray::init(const bool*, int)");
}
