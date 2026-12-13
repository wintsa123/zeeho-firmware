// 功能：功能未能确认；可见将 param_3 写入 this 偏移 8 处的操作。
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
