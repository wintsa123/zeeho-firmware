// 功能：构造 QByteArray 对象。
// 名称：QByteArray
// 地址：0x414e3344
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::QByteArray(char const*, int) */

QByteArray * __thiscall QByteArray::QByteArray(QByteArray *this,char *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    *(undefined1 **)this = QArrayData::shared_null;
  }
  else {
    if (param_2 < 0) {
      param_2 = strlen(param_1);
    }
    if (param_2 == 0) {
      uVar1 = FUN_414e5188(0,0);
      *(undefined4 *)this = uVar1;
    }
    else {
      iVar2 = FUN_414e5188(param_2 + 1,0);
      *(int *)this = iVar2;
      if (iVar2 == 0) {
        qBadAlloc();
      }
      iVar2 = *(int *)this;
      *(int *)(iVar2 + 4) = param_2;
      memcpy((void *)(*(int *)(iVar2 + 0xc) + iVar2),param_1,param_2);
      *(undefined1 *)(*(int *)this + param_2 + *(int *)(*(int *)this + 0xc)) = 0;
    }
  }
  return this;
}
