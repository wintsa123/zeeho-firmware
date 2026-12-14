// 功能：实现 scanForFds：解析输入并执行相应处理流程；调用 android::Parcel::scanForFds，操作全局量 LAB_0002aa0c，根据条件分支处理，包含循环遍历。
// 名称：scanForFds
// 地址：0x2a9ec
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::scanForFds() const */

void __thiscall android::Parcel::scanForFds(Parcel *this)

{
  Parcel PVar1;
  int iVar2;

  iVar2 = 0;
  do {
    if (*(int *)(this + 0x18) == iVar2) {
      PVar1 = (Parcel)0x0;
LAB_0002aa0c:
      this[0x25] = PVar1;
      this[0x24] = (Parcel)0x1;
      return;
    }
    if (*(int *)(*(int *)(this + 4) + *(int *)(*(int *)(this + 0x14) + iVar2 * 4)) == 0x66642a85) {
      PVar1 = (Parcel)0x1;
      goto LAB_0002aa0c;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}
