// 功能：QVector<LineElement> 写时复制分离：共享引用>1时按当前容量调用 reallocData，空容量则重新分配。
// 名称：detach
// 地址：0x7e6b8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QVector<LineElement>::detach() */

void __thiscall QVector<LineElement>::detach(QVector<LineElement> *this)

{
  undefined4 uVar1;
  uint *puVar2;

  puVar2 = *(uint **)this;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) != 0) {
      reallocData(this,puVar2[1],puVar2[2] & 0x7fffffff,0);
      return;
    }
    uVar1 = QTypedArrayData<LineElement>::allocate(0,2);
    *(undefined4 *)this = uVar1;
  }
  return;
}
