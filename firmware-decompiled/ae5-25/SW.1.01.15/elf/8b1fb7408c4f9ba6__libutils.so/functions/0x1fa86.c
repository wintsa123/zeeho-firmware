// 功能：实现 release：清理、释放相关资源或注销对象；调用 android::SharedBuffer::release、android_atomic_dec、free，根据条件分支处理，返回处理结果。
// 名称：release
// 地址：0x1fa86
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SharedBuffer::release(unsigned int) const */

int __thiscall android::SharedBuffer::release(SharedBuffer *this,uint param_1)

{
  int iVar1;

  if ((*(int *)this == 1) || (iVar1 = android_atomic_dec(), iVar1 == 1)) {
    if ((int)(param_1 << 0x1f) < 0) {
      *(undefined4 *)this = 0;
    }
    else {
      free(this);
    }
    iVar1 = 1;
  }
  return iVar1;
}
