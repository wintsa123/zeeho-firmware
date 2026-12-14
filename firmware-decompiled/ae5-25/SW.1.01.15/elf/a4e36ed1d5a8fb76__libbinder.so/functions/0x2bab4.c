// 功能：实现 write：构造异常对象并抛出异常；调用 android::Parcel::write、writeInt32、writeInplace、operator_new__、__cxa_throw_bad_array_new_length，操作全局量 LAB_0002bb0c、LAB_0002bb28，根据条件分支处理，包含循环遍历。
// 名称：write
// 地址：0x2bab4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::write(android::Parcel::FlattenableHelperInterface const&) */

int __thiscall android::Parcel::write(Parcel *this,FlattenableHelperInterface *param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;

  iVar1 = (*(code *)**(undefined4 **)param_1)(param_1);
  pvVar2 = (void *)(**(code **)(*(int *)param_1 + 4))(param_1);
  iVar3 = writeInt32((int)this);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = writeInt32((int)this);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = writeInplace(this,iVar1 + 3U & 0xfffffffc);
  if (iVar3 == 0) {
    return -0x16;
  }
  if (pvVar2 != (void *)0x0) {
    if (pvVar2 < (void *)0x1fffffff) {
      pvVar4 = operator_new__((int)pvVar2 << 2);
      goto LAB_0002bb0c;
    }
    __cxa_throw_bad_array_new_length();
  }
  pvVar4 = pvVar2;
LAB_0002bb0c:
  iVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,iVar3,iVar1,pvVar4,pvVar2);
  for (pvVar5 = (void *)0x0; pvVar5 != pvVar2; pvVar5 = (void *)((int)pvVar5 + 1)) {
    if (iVar1 != 0) goto LAB_0002bb28;
    iVar1 = writeDupFileDescriptor(this,*(int *)((int)pvVar4 + (int)pvVar5 * 4));
  }
  if (pvVar5 != (void *)0x0) {
LAB_0002bb28:
    if (pvVar4 != (void *)0x0) {
      operator_delete__(pvVar4);
    }
  }
  return iVar1;
}
