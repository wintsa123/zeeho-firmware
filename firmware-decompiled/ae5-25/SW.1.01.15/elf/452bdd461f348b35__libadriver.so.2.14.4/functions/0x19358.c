// 功能：实现 getOutFreeSize：清理、释放相关资源或注销对象；调用 SpAdcWithAec::getOutFreeSize、AUDIF_Get_Bsbuf_Free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getOutFreeSize
// 地址：0x19358
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithAec::getOutFreeSize() */

void __thiscall SpAdcWithAec::getOutFreeSize(SpAdcWithAec *this)

{
  int iVar1;

  if (*(uint *)(this + 8) >> 1 < *(uint *)(this + 0x20)) {
    return;
  }
  iVar1 = AUDIF_Get_Bsbuf_Free(3);
  *(int *)(this + 0x20) = iVar1 + -0x80;
  return;
}
