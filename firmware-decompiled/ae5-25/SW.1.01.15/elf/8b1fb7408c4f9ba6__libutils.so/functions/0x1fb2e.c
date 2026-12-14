// 功能：实现 reset：清理、释放相关资源或注销对象；调用 android::SharedBuffer::reset、alloc、release，根据条件分支处理，返回处理结果。
// 名称：reset
// 地址：0x1fb2e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SharedBuffer::reset(unsigned int) const */

int __thiscall android::SharedBuffer::reset(SharedBuffer *this,uint param_1)

{
  int iVar1;

  iVar1 = alloc(param_1);
  if (iVar1 != 0) {
    release(this,0);
  }
  return iVar1;
}
