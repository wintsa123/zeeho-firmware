// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref 的调用。
// 名称：duplicateNode
// 地址：0x40a3c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, unsigned char>::duplicateNode(QHashData::Node*, void*) */

void QHash<QString,unsigned_char>::duplicateNode(Node *param_1,void *param_2)

{
  RefCount *this;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  this = *(RefCount **)(param_1 + 8);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = uVar1;
  *(RefCount **)((int)param_2 + 8) = this;
  QtPrivate::RefCount::ref(this);
  *(Node *)((int)param_2 + 0xc) = param_1[0xc];
  return;
}
