// 功能：功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。
// 名称：append
// 地址：0x414fcac0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListData::append(int) */

int __thiscall QListData::append(QListData *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)this;
  iVar4 = *(int *)(iVar3 + 0xc);
  iVar1 = *(int *)(iVar3 + 4);
  if (iVar1 < iVar4 + param_1) {
    iVar2 = *(int *)(iVar3 + 8);
    if (iVar2 - param_1 < (iVar1 << 1) / 3) {
      iVar1 = FUN_414fc9e4(iVar1 + param_1);
      realloc(this,iVar1);
    }
    else {
      iVar4 = iVar4 - iVar2;
      memcpy((void *)(iVar3 + 0x10),(void *)(iVar3 + 0x10 + iVar2 * 4),iVar4 * 4);
      *(undefined4 *)(*(int *)this + 8) = 0;
    }
  }
  iVar1 = *(int *)this;
  *(int *)(iVar1 + 0xc) = param_1 + iVar4;
  return iVar1 + 0x10 + iVar4 * 4;
}
