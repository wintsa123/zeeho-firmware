// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref 的调用。
// 名称：duplicateNode
// 地址：0x40a58
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<AudioControl::AudioTag, QString>::duplicateNode(QHashData::Node*, void*) */

void QHash<AudioControl::AudioTag,QString>::duplicateNode(Node *param_1,void *param_2)

{
  RefCount *this;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = uVar1;
  this = *(RefCount **)(param_1 + 0xc);
  *(undefined4 *)((int)param_2 + 8) = *(undefined4 *)(param_1 + 8);
  *(RefCount **)((int)param_2 + 0xc) = this;
  QtPrivate::RefCount::ref(this);
  return;
}
