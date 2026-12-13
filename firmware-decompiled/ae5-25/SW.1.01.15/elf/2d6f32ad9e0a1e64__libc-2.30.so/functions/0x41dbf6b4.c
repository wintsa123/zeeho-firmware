// 功能：功能未能确认；可见对 _IO_sgetn 的调用。
// 名称：fread_unlocked
// 地址：0x41dbf6b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t fread_unlocked(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;

  sVar3 = __n * __size;
  sVar2 = 0;
  if ((sVar3 == 0) || (sVar1 = _IO_sgetn(__stream,__ptr,sVar3), sVar2 = __n, sVar3 == sVar1)) {
    return sVar2;
  }
  sVar2 = FUN_41e2ee08(sVar1,__size);
  return sVar2;
}
