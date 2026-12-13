// 功能：构造 QMessageLogContext 对象。
// 名称：QMessageLogContext
// 地址：0x14928
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QMessageLogContext::QMessageLogContext(char const*, int, char const*, char const*) */

QMessageLogContext * __thiscall
QMessageLogContext::QMessageLogContext
          (QMessageLogContext *this,char *param_1,int param_2,char *param_3,char *param_4)

{
  *(undefined4 *)this = 1;
  *(int *)(this + 4) = param_2;
  *(char **)(this + 8) = param_1;
  *(char **)(this + 0xc) = param_3;
  *(char **)(this + 0x10) = param_4;
  return this;
}
