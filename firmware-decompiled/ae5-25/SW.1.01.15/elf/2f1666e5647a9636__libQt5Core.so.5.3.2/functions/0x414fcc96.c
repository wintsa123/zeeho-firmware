// 功能：实现 remove：清理、释放相关资源或注销对象；调用 QListData::remove、memmove，根据条件分支处理，返回处理结果。
// 名称：remove
// 地址：0x414fcc96
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListData::remove(int, int) */

void __thiscall QListData::remove(QListData *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar2 = *(int *)this;
  iVar3 = iVar2 + 0x10;
  iVar5 = *(int *)(iVar2 + 8);
  iVar1 = iVar5 + param_1;
  iVar4 = iVar1 + param_2 / 2;
  if (iVar4 - iVar5 < *(int *)(iVar2 + 0xc) - iVar4) {
    memmove((void *)(iVar3 + (iVar5 + param_2) * 4),(void *)(iVar3 + iVar5 * 4),param_1 << 2);
    *(int *)(*(int *)this + 8) = *(int *)(*(int *)this + 8) + param_2;
  }
  else {
    memmove((void *)(iVar3 + iVar1 * 4),(void *)(iVar3 + (iVar1 + param_2) * 4),
            ((*(int *)(iVar2 + 0xc) - iVar1) - param_2) * 4);
    *(int *)(*(int *)this + 0xc) = *(int *)(*(int *)this + 0xc) - param_2;
  }
  return;
}
