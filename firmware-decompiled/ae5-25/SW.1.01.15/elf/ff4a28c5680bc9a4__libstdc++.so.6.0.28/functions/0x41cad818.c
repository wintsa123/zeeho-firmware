// 功能：实现 overflow：处理相关业务逻辑；调用 std::strstreambuf::overflow、_M_alloc、memcpy、_M_free，操作全局量 LAB_41cad82c，根据条件分支处理，读写参数对象字段。
// 名称：overflow
// 地址：0x41cad818
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::overflow(int) */

int __thiscall std::strstreambuf::overflow(strstreambuf *this,int param_1)

{
  size_t sVar1;
  void *__dest;
  char *pcVar2;
  undefined1 *puVar3;
  size_t sVar4;
  uint uVar5;
  size_t __n;

  if (param_1 == -1) {
    return 0;
  }
  puVar3 = *(undefined1 **)(this + 0x14);
  if (puVar3 != *(undefined1 **)(this + 0x18)) {
LAB_41cad82c:
    *puVar3 = (char)param_1;
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
    return param_1;
  }
  uVar5 = (uint)(byte)this[0x28];
  if ((((int)(uVar5 << 0x1f) < 0) && (-1 < (int)(uVar5 << 0x1e))) && (-1 < (int)(uVar5 << 0x1d))) {
    __n = (int)puVar3 - *(int *)(this + 0x10);
    uVar5 = __n * 2;
    if ((int)uVar5 < 1) {
      uVar5 = 1;
    }
    __dest = (void *)_M_alloc(this,uVar5);
    if (__dest != (void *)0x0) {
      memcpy(__dest,*(void **)(this + 0x10),__n);
      pcVar2 = *(char **)(this + 0x10);
      if (*(int *)(this + 8) == 0) {
        *(void **)(this + 0x10) = __dest;
        *(size_t *)(this + 0x14) = __n + (int)__dest;
        *(uint *)(this + 0x18) = (int)__dest + uVar5;
      }
      else {
        *(void **)(this + 0x10) = __dest;
        sVar4 = *(int *)(this + 8) - *(int *)(this + 4);
        *(uint *)(this + 0x18) = (int)__dest + uVar5;
        *(void **)(this + 4) = __dest;
        sVar1 = __n;
        if ((int)__n < (int)sVar4) {
          sVar1 = sVar4;
        }
        *(size_t *)(this + 8) = (int)__dest + sVar4;
        *(size_t *)(this + 0xc) = (int)__dest + sVar1;
        *(size_t *)(this + 0x14) = __n + (int)__dest;
      }
      _M_free(this,pcVar2);
    }
    puVar3 = *(undefined1 **)(this + 0x14);
    if (puVar3 != *(undefined1 **)(this + 0x18)) goto LAB_41cad82c;
  }
  return -1;
}
