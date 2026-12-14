// 功能：实现 sys_open：初始化、分配或创建对象并建立所需关联；调用 is_open、__errno_location、fflush，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sys_open
// 地址：0x41cb4cd8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__basic_file<char>::sys_open(_IO_FILE*, std::_Ios_Openmode) */

__basic_file<char> * std::__basic_file<char>::sys_open(__basic_file<char> *param_1,FILE *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  __basic_file<char> *p_Var4;
  int iVar5;

  uVar1 = is_open(param_1);
  if (param_2 == (FILE *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uVar1 ^ 1) & 1;
  }
  p_Var4 = (__basic_file<char> *)0x0;
  if (uVar1 != 0) {
    piVar2 = __errno_location();
    iVar5 = *piVar2;
    *piVar2 = 0;
    while (iVar3 = fflush(param_2), iVar3 != 0) {
      if (*piVar2 != 4) {
        *piVar2 = iVar5;
        return (__basic_file<char> *)0x0;
      }
    }
    *piVar2 = iVar5;
    *(FILE **)param_1 = param_2;
    param_1[4] = (__basic_file<char>)0x0;
    p_Var4 = param_1;
  }
  return p_Var4;
}
