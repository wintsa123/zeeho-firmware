// 功能：实现 _S_create：初始化、分配或创建对象并建立所需关联；调用 std::wstring::_Rep::_S_create、__throw_length_error、operator_new，使用字符串 "basic_string::_S_create"，并访问全局量 LAB_0029c2cc，根据条件分支处理。
// 名称：_S_create
// 地址：0x29c280
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::_Rep::_S_create(unsigned int, unsigned int, std::allocator<wchar_t> const&) */

void std::wstring::_Rep::_S_create(uint param_1,uint param_2,allocator *param_3)

{
  uint uVar1;
  void *pvVar2;

  if (0xffffffe < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_S_create");
  }
  if (param_2 < param_1) {
    if (param_1 < param_2 << 1) {
      param_1 = param_2 << 1;
    }
    uVar1 = (param_1 + 4) * 4;
    if (param_1 <= param_2 || uVar1 + 0x10 < 0x1001) goto LAB_0029c2cc;
    param_1 = param_1 + (0x1000 - (uVar1 + 0x10 & 0xfff) >> 2);
    if (0xffffffd < param_1) {
      param_1 = 0xffffffe;
    }
  }
  uVar1 = (param_1 + 4) * 4;
LAB_0029c2cc:
  pvVar2 = operator_new(uVar1);
  *(uint *)((int)pvVar2 + 4) = param_1;
  *(undefined4 *)((int)pvVar2 + 8) = 0;
  return;
}
