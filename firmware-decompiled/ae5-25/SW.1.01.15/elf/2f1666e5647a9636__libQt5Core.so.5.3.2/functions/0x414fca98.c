// 功能：实现 realloc：处理相关业务逻辑；调用 QListData::realloc、qBadAlloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：realloc
// 地址：0x414fca98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListData::realloc(int) */

void __thiscall QListData::realloc(QListData *this,int param_1)

{
  void *pvVar1;

  pvVar1 = ::realloc(*(void **)this,(param_1 + 4) * 4);
  if (pvVar1 == (void *)0x0) {
    qBadAlloc();
  }
  *(void **)this = pvVar1;
  *(int *)((int)pvVar1 + 4) = param_1;
  if (param_1 == 0) {
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
  }
  return;
}
