// 功能：实现 _S_create：初始化、分配或创建对象并建立所需关联；调用 std::wstring::_Rep::_S_create、__throw_length_error、operator_new，使用字符串 "basic_string::_S_create"，并访问全局量 LAB_41cce484，根据条件分支处理。
// 名称：_S_create
// 地址：0x41cce43c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::_Rep::_S_create(unsigned int, unsigned int, std::allocator<wchar_t> const&) */

void std::wstring::_Rep::_S_create(uint param_1,uint param_2,allocator *param_3)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;

  if (0xffffffe < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_S_create");
  }
  if (param_2 < param_1) {
    if (param_1 < param_2 << 1) {
      param_1 = param_2 << 1;
    }
    uVar1 = (param_1 + 4) * 4;
    uVar3 = uVar1 + 0x10;
    bVar5 = 0xfff < uVar3;
    bVar4 = uVar3 == 0x1000;
    if (0x1000 < uVar3) {
      bVar5 = param_2 <= param_1;
      bVar4 = param_1 == param_2;
    }
    if (!bVar5 || bVar4) goto LAB_41cce484;
    param_1 = param_1 + (0x1000 - (uVar3 & 0xfff) >> 2);
    if (0xffffffd < param_1) {
      param_1 = 0xffffffe;
    }
  }
  uVar1 = (param_1 + 4) * 4;
LAB_41cce484:
  pvVar2 = operator_new(uVar1);
  *(uint *)((int)pvVar2 + 4) = param_1;
  *(undefined4 *)((int)pvVar2 + 8) = 0;
  return;
}
