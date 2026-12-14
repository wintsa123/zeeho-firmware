// 功能：实现 space：处理相关业务逻辑；调用 std::filesystem::space、do_space，读写参数对象字段，返回处理结果。
// 名称：space
// 地址：0x41d1cadc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::space(std::filesystem::__cxx11::path const&, std::error_code&) */

filesystem * __thiscall std::filesystem::space(filesystem *this,path *param_1,error_code *param_2)

{
  char *pcVar1;

  pcVar1 = *(char **)param_1;
  *(undefined4 *)this = 0xffffffff;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  do_space(pcVar1,(ulonglong *)this,(ulonglong *)(this + 8),(ulonglong *)(this + 0x10),param_2);
  return this;
}
