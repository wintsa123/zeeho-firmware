// 功能：实现 rfind：处理相关业务逻辑；调用 std::__cxx11::string::rfind，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rfind
// 地址：0x23c3d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::rfind(char, unsigned int) const */

uint __thiscall std::__cxx11::string::rfind(string *this,char param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;

  if (*(int *)(this + 4) == 0) {
    param_2 = 0xffffffff;
  }
  else {
    uVar2 = *(int *)(this + 4) - 1;
    if (uVar2 <= param_2) {
      param_2 = uVar2;
    }
    if (param_2 != 0xffffffff) {
      bVar1 = *(byte *)(*(int *)this + param_2);
      while (((uint)bVar1 != (int)param_1 && (param_2 = param_2 - 1, param_2 != 0xffffffff))) {
        bVar1 = *(byte *)(*(int *)this + param_2);
      }
      return param_2;
    }
  }
  return param_2;
}
