// 功能：String8：设置 To。
// 名称：setTo
// 地址：0x1c3ca
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::setTo(char const*) */

undefined4 __thiscall android::String8::setTo(String8 *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  SharedBuffer *this_00;
  undefined4 uVar3;

  sVar1 = strlen(param_1);
  iVar2 = FUN_0001c17c(param_1,sVar1);
  this_00 = *(SharedBuffer **)this;
  if (this_00 != (SharedBuffer *)0x0) {
    this_00 = this_00 + -0x10;
  }
  SharedBuffer::release(this_00,0);
  *(int *)this = iVar2;
  if (iVar2 == 0) {
    uVar3 = FUN_0001c160();
    *(undefined4 *)this = uVar3;
    uVar3 = 0xfffffff4;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
