// 功能：QList<configListItem>::prepend：引用计数小于 2 时用 QListData::prepend 分配新节点，否则 detach_helper_grow 扩容，再调用 FUN_00174d48 复制元素。
// 名称：prepend
// 地址：0x175294
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<configListItem>::prepend(configListItem const&) */

void __thiscall QList<configListItem>::prepend(QList<configListItem> *this,configListItem *param_1)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::prepend();
    FUN_00174d48(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0,1);
    FUN_00174d48(uVar1,param_1);
  }
  return;
}
