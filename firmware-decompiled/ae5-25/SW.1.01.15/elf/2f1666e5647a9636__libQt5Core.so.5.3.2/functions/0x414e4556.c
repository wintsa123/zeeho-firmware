// 功能：QByteArray：插入元素。
// 名称：insert
// 地址：0x414e4556
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::insert(int, char const*, int) */

QByteArray * __thiscall QByteArray::insert(QByteArray *this,int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (((-1 < param_1) && (0 < param_3)) && (param_2 != (char *)0x0)) {
    iVar2 = *(int *)(*(int *)this + 4);
    iVar1 = param_1;
    if (param_1 < iVar2) {
      iVar1 = iVar2;
    }
    resize(this,param_3 + iVar1);
    iVar1 = data(this);
    if (iVar2 < param_1) {
      memset((void *)(iVar1 + iVar2),0x20,param_1 - iVar2);
    }
    else {
      memmove((void *)(iVar1 + param_1 + param_3),(void *)(iVar1 + param_1),iVar2 - param_1);
    }
    memcpy((void *)(iVar1 + param_1),param_2,param_3);
  }
  return this;
}
