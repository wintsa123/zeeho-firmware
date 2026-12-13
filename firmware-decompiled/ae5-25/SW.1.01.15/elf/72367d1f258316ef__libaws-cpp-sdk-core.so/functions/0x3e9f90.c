// 功能：功能未能确认；可见对 aws_json_value_get_number、__aeabi_d2lz 的调用。
// 名称：IsIntegerType
// 地址：0x3e9f90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::IsIntegerType() const */

bool __thiscall Aws::Crt::JsonView::IsIntegerType(JsonView *this)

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
    bVar2 = dVar3 == (double)CONCAT44(uStack_c,local_10);
  }
  return bVar2;
}
