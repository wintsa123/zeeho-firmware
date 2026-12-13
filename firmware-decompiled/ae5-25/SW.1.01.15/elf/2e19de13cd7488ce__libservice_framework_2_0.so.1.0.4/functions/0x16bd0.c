// 功能：IPCIntArray：按下标访问元素。
// 名称：operator[]
// 地址：0x16bd0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCIntArray::operator[](int) */

int __thiscall service_framework::IPCIntArray::operator[](IPCIntArray *this,int param_1)

{
  char *__assertion;
  int iVar1;
  uint __line;

  if (*(int *)(this + 8) < 1) {
    __line = 0xa3;
    __assertion = "mSize>0";
  }
  else {
    if (-1 < param_1) {
      iVar1 = *(int *)(this + 4);
      if (param_1 <= *(int *)(this + 8)) {
        iVar1 = iVar1 + param_1 * 4;
      }
      return iVar1;
    }
    __line = 0xa4;
    __assertion = "i>=0";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"protocol/IPCClass.cpp",__line,
                "int& service_framework::IPCIntArray::operator[](int)");
}
