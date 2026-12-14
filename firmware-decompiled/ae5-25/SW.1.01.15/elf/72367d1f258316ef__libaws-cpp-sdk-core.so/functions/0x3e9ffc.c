// 功能：判断 JSON 数字是否为浮点类型：取数值后与截断为 long long 再还原的 double 比较，不等则说明带小数部分。
// 名称：IsFloatingPointType
// 地址：0x3e9ffc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::IsFloatingPointType() const */

bool __thiscall Aws::Crt::JsonView::IsFloatingPointType(JsonView *this)

{
  int iVar1;
  bool bVar2;
  double dVar3;
  undefined8 uVar4;
  undefined4 local_10;
  undefined4 uStack_c;

  if ((*(int *)this == 0) ||
     (iVar1 = aws_json_value_get_number(*(undefined4 *)this,&local_10), iVar1 != 0)) {
    bVar2 = false;
  }
  else {
    uVar4 = __aeabi_d2lz(local_10,uStack_c);
    dVar3 = (double)__aeabi_l2d((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    bVar2 = dVar3 != (double)CONCAT44(uStack_c,local_10);
  }
  return bVar2;
}
