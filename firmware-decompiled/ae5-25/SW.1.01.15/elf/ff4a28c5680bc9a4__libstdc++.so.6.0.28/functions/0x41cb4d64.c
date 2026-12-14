// 功能：实现 open：初始化、分配或创建对象并建立所需关联；调用 FUN_41cb4bc8、is_open、fopen64，根据条件分支处理，返回处理结果。
// 名称：open
// 地址：0x41cb4d64
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__basic_file<char>::open(char const*, std::_Ios_Openmode, int) */

__basic_file<char> *
std::__basic_file<char>::open(__basic_file<char> *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  FILE *pFVar2;
  undefined8 uVar3;

  uVar3 = FUN_41cb4bc8(param_3);
  if (((char *)uVar3 != (char *)0x0) && (iVar1 = is_open(param_1), iVar1 == 0)) {
    pFVar2 = fopen64((char *)((ulonglong)uVar3 >> 0x20),(char *)uVar3);
    *(FILE **)param_1 = pFVar2;
    if (pFVar2 != (FILE *)0x0) {
      param_1[4] = (__basic_file<char>)0x1;
      return param_1;
    }
  }
  return (__basic_file<char> *)0x0;
}
