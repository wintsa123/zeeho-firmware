// 功能：IPCUCharArray：按下标访问元素。
// 名称：operator[]
// 地址：0x16d80
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCUCharArray::operator[](int) */

int __thiscall service_framework::IPCUCharArray::operator[](IPCUCharArray *this,int param_1)

{
  char *__assertion;
  int iVar1;
  uint __line;

  if (*(int *)(this + 8) < 1) {
    __line = 0x10b;
    __assertion = "mSize>0";
  }
  else {
    if (-1 < param_1) {
      iVar1 = *(int *)(this + 4);
      if (param_1 <= *(int *)(this + 8)) {
        iVar1 = iVar1 + param_1;
      }
      return iVar1;
    }
    __line = 0x10c;
    __assertion = "i>=0";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"protocol/IPCClass.cpp",__line,
                "unsigned char& service_framework::IPCUCharArray::operator[](int)");
}
