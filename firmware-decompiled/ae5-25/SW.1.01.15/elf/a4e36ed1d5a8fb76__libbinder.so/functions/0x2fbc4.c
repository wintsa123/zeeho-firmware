// 功能：实现 mapfd：处理相关业务逻辑；调用 android::MemoryHeapBase::mapfd、FUN_00031b58、mmap64、__errno_location、strerror，使用字符串 "MemoryHeapBase"，根据条件分支处理，读写参数对象字段。
// 名称：mapfd
// 地址：0x2fbc4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryHeapBase::mapfd(int, unsigned int, unsigned int) */

int __thiscall
android::MemoryHeapBase::mapfd(MemoryHeapBase *this,int param_1,uint param_2,uint param_3)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  char *pcVar4;
  MemoryHeapBase MVar5;
  undefined1 auStack_80 [48];
  size_t local_50;

  if ((param_2 == 0) && (iVar1 = FUN_00031b58(param_1,auStack_80), iVar1 == 0)) {
    param_2 = local_50;
  }
  if ((*(uint *)(this + 0x10) & 0x100) == 0) {
    pvVar2 = mmap64((void *)0x0,param_2,3,1,param_1,
                    CONCAT44(*(uint *)(this + 0x10),param_3) & 0x100ffffffff);
    if (pvVar2 == (void *)0xffffffff) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,"MemoryHeapBase","mmap(fd=%d, size=%u) failed (%s)",param_1,param_2,
                          pcVar4);
      close(param_1);
      return -*piVar3;
    }
    MVar5 = (MemoryHeapBase)0x1;
    *(void **)(this + 0xc) = pvVar2;
  }
  else {
    MVar5 = (MemoryHeapBase)0x0;
    *(undefined4 *)(this + 0xc) = 0;
  }
  this[0x18] = MVar5;
  *(int *)(this + 4) = param_1;
  *(uint *)(this + 8) = param_2;
  *(uint *)(this + 0x1c) = param_3;
  return 0;
}
