// 功能：实现 remove：清理、释放相关资源或注销对象；调用 QListData::remove、memmove，根据条件分支处理，返回处理结果。
// 名称：remove
// 地址：0x414fcc48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListData::remove(int) */

void __thiscall QListData::remove(QListData *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)this;
  iVar1 = *(int *)(iVar2 + 8) + param_1;
  iVar3 = *(int *)(iVar2 + 0xc) - iVar1;
  if (param_1 < iVar3) {
    if (param_1 != 0) {
      iVar1 = (*(int *)(iVar2 + 8) + 1) * 4;
      memmove((void *)(iVar2 + 0x10 + iVar1),(void *)(iVar2 + 0x10 + iVar1 + -4),param_1 << 2);
    }
    *(int *)(*(int *)this + 8) = *(int *)(*(int *)this + 8) + 1;
  }
  else {
    iVar3 = iVar3 + -1;
    if (iVar3 != 0) {
      iVar1 = iVar1 * 4;
      memmove((void *)(iVar1 + iVar2 + 0x10),(void *)(iVar1 + 4 + iVar2 + 0x10),iVar3 * 4);
    }
    *(int *)(*(int *)this + 0xc) = *(int *)(*(int *)this + 0xc) + -1;
  }
  return;
}
