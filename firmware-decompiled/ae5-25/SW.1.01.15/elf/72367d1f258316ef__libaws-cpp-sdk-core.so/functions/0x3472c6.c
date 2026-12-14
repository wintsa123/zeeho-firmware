// 功能：DocumentView::IsFloatingPointType() const：要求节点为数字，再依据数值/字符串形式判断其是否带小数部分（浮点类型）。
// 名称：IsFloatingPointType
// 地址：0x3472c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::IsFloatingPointType() const */

uint __thiscall Aws::Utils::DocumentView::IsFloatingPointType(DocumentView *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  string asStack_38 [24];
  allocator aaStack_20 [8];

  iVar1 = cJSON_AS4CPP_IsNumber(*(undefined4 *)this);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(*(int *)this + 0x10) == 0) {
    dVar6 = *(double *)(*(int *)this + 0x18);
    uVar8 = __aeabi_d2lz(*(undefined4 *)(*(int *)this + 0x18),*(undefined4 *)(*(int *)this + 0x1c));
    dVar7 = (double)__aeabi_l2d((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    uVar4 = (uint)(dVar6 != dVar7);
  }
  else {
    pcVar5 = *(char **)(*(int *)this + 0x10);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_38,pcVar5,aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    uVar2 = std::__cxx11::string::begin();
    uVar3 = std::__cxx11::string::end();
    uVar4 = FUN_00347922(uVar2,uVar3);
    std::__cxx11::string::~string(asStack_38);
  }
  return uVar4;
}
