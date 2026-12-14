// 功能：实现 keyCount：检查条件或比较数据并返回判断结果；调用 QMetaEnum::keyCount，根据条件分支处理，返回处理结果。
// 名称：keyCount
// 地址：0x4159d808
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaEnum::keyCount() const */

undefined4 __thiscall QMetaEnum::keyCount(QMetaEnum *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)this + 8) + (*(int *)(this + 4) + 2) * 4);
  }
  return uVar1;
}
