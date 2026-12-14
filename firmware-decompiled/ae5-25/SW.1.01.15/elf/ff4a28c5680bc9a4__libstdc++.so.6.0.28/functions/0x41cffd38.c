// 功能：实现 operator<<：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41cffd38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::TEMPNAMEPLACEHOLDERVALUE(std::wostream&, std::_Setbase) */

wostream * std::operator<<(wostream *param_1,uint param_2)

{
  bool bVar1;

  bVar1 = param_2 == 8;
  if (bVar1) {
    param_2 = 0x40;
  }
  if (!bVar1) {
    if (param_2 == 10) {
      param_2 = 2;
    }
    else if (param_2 == 0x10) {
      param_2 = 8;
    }
    else {
      param_2 = 0;
    }
  }
  *(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc) =
       *(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc) & 0xffffffb5 | param_2;
  return param_1;
}
