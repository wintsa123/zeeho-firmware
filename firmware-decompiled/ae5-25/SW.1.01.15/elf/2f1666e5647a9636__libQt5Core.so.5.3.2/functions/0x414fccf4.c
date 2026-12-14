// 功能：实现 move：复制、移动或整理数据；调用 QListData::move、memmove，操作全局量 LAB_414fcd88，根据条件分支处理，读写参数对象字段。
// 名称：move
// 地址：0x414fccf4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListData::move(int, int) */

void __thiscall QListData::move(QListData *this,int param_1,int param_2)

{
  void *__dest;
  void *__src;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  if (param_1 == param_2) {
    return;
  }
  iVar2 = *(int *)this;
  iVar3 = *(int *)(iVar2 + 8);
  iVar6 = iVar3 + param_1;
  iVar4 = iVar3 + param_2;
  uVar5 = *(undefined4 *)(iVar2 + (iVar6 + 4) * 4);
  if (param_1 < param_2) {
    iVar1 = param_2 - param_1;
    if ((*(int *)(iVar2 + 0xc) != *(int *)(iVar2 + 4)) &&
       ((*(int *)(iVar2 + 0xc) - iVar3) * 2 <= iVar1 * 3)) {
      if (param_1 != 0) {
        iVar3 = (iVar3 + 1) * 4;
        memmove((void *)(iVar2 + 0x10 + iVar3),(void *)(iVar2 + 0x10 + iVar3 + -4),param_1 << 2);
      }
      iVar2 = iVar4 + 1;
      iVar3 = *(int *)(*(int *)this + 0xc) - iVar2;
      if (iVar3 != 0) {
        iVar6 = *(int *)this + 0x10;
        iVar4 = (iVar4 + 2) * 4;
        memmove((void *)(iVar4 + iVar6),(void *)(iVar4 + -4 + iVar6),iVar3 * 4);
      }
      iVar3 = *(int *)this;
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      goto LAB_414fcd88;
    }
    __src = (void *)(iVar6 * 4 + 4 + iVar2 + 0x10);
    __dest = (void *)(iVar2 + 0x10 + iVar6 * 4);
  }
  else {
    iVar1 = param_1 - param_2;
    if ((iVar3 != 0) && ((*(int *)(iVar2 + 0xc) - iVar3) * 2 <= iVar1 * 3)) {
      if (param_2 != 0) {
        iVar3 = (iVar3 + 0x3fffffff) * 4;
        memmove((void *)(iVar3 + iVar2 + 0x10),(void *)(iVar3 + 4 + iVar2 + 0x10),param_2 << 2);
      }
      iVar2 = *(int *)(*(int *)this + 0xc) - (iVar6 + 1);
      if (iVar2 != 0) {
        iVar3 = *(int *)this + 0x10;
        memmove((void *)(iVar3 + iVar6 * 4),(void *)(iVar6 * 4 + 4 + iVar3),iVar2 * 4);
      }
      iVar3 = *(int *)this;
      iVar2 = iVar4 + -1;
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -1;
      goto LAB_414fcd88;
    }
    iVar3 = (iVar4 + 1) * 4;
    __src = (void *)(iVar2 + 0x10 + iVar3 + -4);
    __dest = (void *)(iVar2 + 0x10 + iVar3);
  }
  memmove(__dest,__src,iVar1 * 4);
  iVar2 = iVar4;
LAB_414fcd88:
  *(undefined4 *)(*(int *)this + (iVar2 + 4) * 4) = uVar5;
  return;
}
