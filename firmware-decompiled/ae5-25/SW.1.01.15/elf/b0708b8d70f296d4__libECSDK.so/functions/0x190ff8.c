// 功能：实现 RemoveNode：清理、释放相关资源或注销对象；调用 ECSDK_MARKUP::CMarkup::RemoveNode、x_RemoveNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：RemoveNode
// 地址：0x190ff8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::RemoveNode() */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::RemoveNode(CMarkup *this)

{
  if (((*(uint *)(this + 0x50) & 0x30) == 0) &&
     ((*(int *)(this + 0x34) != 0 || (*(int *)(this + 0x4c) != 0)))) {
    x_RemoveNode(this,*(int *)(this + 0x30),(int *)(this + 0x34),(int *)(this + 0x44),
                 (int *)(this + 0x48),(int *)(this + 0x4c));
    *(undefined4 *)(this + 0x38) = 0;
    return 1;
  }
  return 0;
}
