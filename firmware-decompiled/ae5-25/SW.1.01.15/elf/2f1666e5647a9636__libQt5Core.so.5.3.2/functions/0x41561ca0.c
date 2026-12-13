// 功能：QResource：判断是否为 Valid。
// 名称：isValid
// 地址：0x41561ca0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::isValid() const */

bool __thiscall QResource::isValid(QResource *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  FUN_41561984(iVar1);
  iVar1 = *(int *)(iVar1 + 0xc);
  return *(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8);
}
