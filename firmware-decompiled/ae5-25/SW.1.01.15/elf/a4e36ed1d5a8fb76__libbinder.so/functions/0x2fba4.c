// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 android::MemoryHeapBase::init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：init
// 地址：0x2fba4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryHeapBase::init(int, void*, int, int, char const*) */

MemoryHeapBase * __thiscall
android::MemoryHeapBase::init
          (MemoryHeapBase *this,int param_1,void *param_2,int param_3,int param_4,char *param_5)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (iVar1 == -1) {
    *(int *)(this + 8) = param_3;
    *(void **)(this + 0xc) = param_2;
    *(int *)(this + 4) = param_1;
  }
  else {
    this = (MemoryHeapBase *)0xffffffda;
    param_4 = param_3;
  }
  if (iVar1 == -1) {
    *(int *)(this + 0x10) = param_4;
    *(char **)(this + 0x14) = param_5;
    this = (MemoryHeapBase *)0x0;
  }
  return this;
}
