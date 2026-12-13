// 功能：string：交换对象内容。
// 名称：swap
// 地址：0x287ad8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::swap(std::string&) */

void __thiscall std::string::swap(string *this,string *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)this;
  if (*(int *)(iVar1 + -4) < 0) {
    *(undefined4 *)(iVar1 + -4) = 0;
  }
  iVar2 = *(int *)param_1;
  if (*(int *)(iVar2 + -4) < 0) {
    *(undefined4 *)(iVar2 + -4) = 0;
  }
  *(int *)this = iVar2;
  *(int *)param_1 = iVar1;
  return;
}
