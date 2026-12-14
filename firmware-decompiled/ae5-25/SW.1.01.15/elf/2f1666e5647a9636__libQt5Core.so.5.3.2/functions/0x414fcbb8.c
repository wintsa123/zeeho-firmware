// 功能：实现 insert：设置、写入或发送数据；调用 QListData::insert、prepend、append、FUN_414fc9e4、realloc，操作全局量 LAB_414fcc38，根据条件分支处理，读写参数对象字段。
// 名称：insert
// 地址：0x414fcbb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListData::insert(int) */

int __thiscall QListData::insert(QListData *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 < 1) {
    iVar1 = prepend(this);
    return iVar1;
  }
  iVar1 = *(int *)this;
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(iVar1 + 0xc) - iVar2;
  if (iVar3 <= param_1) {
    iVar1 = append(this);
    return iVar1;
  }
  if (iVar2 == 0) {
    if (iVar3 == *(int *)(iVar1 + 4)) {
      iVar1 = FUN_414fc9e4(iVar3 + 1);
      realloc(this,iVar1);
    }
  }
  else if ((*(int *)(iVar1 + 0xc) == *(int *)(iVar1 + 4)) || (param_1 < iVar3 - param_1)) {
    *(int *)(iVar1 + 8) = iVar2 + -1;
    iVar2 = (iVar2 + -1) * 4;
    memmove((void *)(iVar1 + 0x10 + iVar2),(void *)(iVar2 + 4 + iVar1 + 0x10),param_1 << 2);
    goto LAB_414fcc38;
  }
  iVar1 = *(int *)this + 0x10;
  iVar2 = (*(int *)(*(int *)this + 8) + param_1 + 1) * 4;
  memmove((void *)(iVar1 + iVar2),(void *)(iVar2 + -4 + iVar1),(iVar3 - param_1) * 4);
  *(int *)(*(int *)this + 0xc) = *(int *)(*(int *)this + 0xc) + 1;
LAB_414fcc38:
  return *(int *)this + 0x10 + (param_1 + *(int *)(*(int *)this + 8)) * 4;
}
