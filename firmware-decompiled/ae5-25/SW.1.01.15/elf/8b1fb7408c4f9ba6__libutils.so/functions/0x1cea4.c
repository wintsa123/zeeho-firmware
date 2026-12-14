// 功能：实现 replaceAll：处理相关业务逻辑；调用 android::String16::replaceAll、FUN_0001c9ee、SharedBuffer::edit，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：replaceAll
// 地址：0x1cea4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::replaceAll(char16_t, char16_t) */

undefined4 __thiscall android::String16::replaceAll(String16 *this,wchar16 param_1,wchar16 param_2)

{
  int iVar1;
  SharedBuffer *this_00;
  int iVar2;
  int extraout_r3;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  iVar1 = FUN_0001c9ee(*(undefined4 *)this);
  iVar2 = 0;
  iVar3 = extraout_r3;
  do {
    if (iVar4 == iVar1) {
      return 0;
    }
    if ((uint)*(ushort *)(iVar3 + iVar4 * 2) == (int)param_1) {
      if (iVar2 == 0) {
        this_00 = *(SharedBuffer **)this;
        if (this_00 != (SharedBuffer *)0x0) {
          this_00 = this_00 + -0x10;
        }
        iVar2 = SharedBuffer::edit(this_00);
        if (iVar2 == 0) {
          return 0xfffffff4;
        }
        iVar2 = iVar2 + 0x10;
        *(int *)this = iVar2;
        iVar3 = iVar2;
      }
      *(wchar16 *)(iVar2 + iVar4 * 2) = param_2;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
