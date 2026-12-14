// 功能：实现 __adjust_heap<char*,int,char,__gnu_cxx::__ops::_Iter_less_iter>：处理相关业务逻辑；调用 std::__adjust_heap<char*, int, char, __gnu_cxx::__ops::_Iter_less_iter>、std::__adjust_heap<char*,int,char,__gnu_cxx::__ops::_Iter_less_iter>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__adjust_heap<char*,int,char,__gnu_cxx::__ops::_Iter_less_iter>
// 地址：0x40230
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<char*, int, char, __gnu_cxx::__ops::_Iter_less_iter>(char*, int, int,
   char, __gnu_cxx::__ops::_Iter_less_iter) */

void std::__adjust_heap<char*,int,char,__gnu_cxx::__ops::_Iter_less_iter>
               (int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = param_2;
  while (iVar1 < (param_3 + -1) / 2) {
    iVar3 = iVar1 + 1;
    iVar2 = iVar3 * 2;
    if (*(byte *)(param_1 + iVar3 * 2) < *(byte *)(param_1 + iVar3 * 2 + -1)) {
      iVar2 = iVar2 + -1;
    }
    *(undefined1 *)(param_1 + iVar1) = *(undefined1 *)(param_1 + iVar2);
    iVar1 = iVar2;
  }
  if ((-1 < param_3 << 0x1f) && (iVar1 == (param_3 + -2) / 2)) {
    *(undefined1 *)(param_1 + iVar1) = *(undefined1 *)(param_1 + (iVar1 + 1) * 2 + -1);
    iVar1 = (iVar1 + 1) * 2 + -1;
  }
  iVar2 = (iVar1 + -1) - (iVar1 + -1 >> 0x1f);
  while( true ) {
    iVar3 = iVar2 >> 1;
    if ((iVar1 <= param_2) || (param_4 <= *(byte *)(param_1 + iVar3))) break;
    *(byte *)(param_1 + iVar1) = *(byte *)(param_1 + iVar3);
    iVar2 = (iVar3 + -1) - (iVar3 + -1 >> 0x1f);
    iVar1 = iVar3;
  }
  *(byte *)(param_1 + iVar1) = (byte)param_4;
  return;
}
