// 功能：String8：追加 FormatV。
// 名称：appendFormatV
// 地址：0x1c552
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::appendFormatV(char const*, std::__va_list) */

undefined4 __thiscall
android::String8::appendFormatV(String8 *this,char *param_1,__gnuc_va_list param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = vsnprintf((char *)0x0,0,param_1,param_3);
  uVar4 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_0001c214(*(undefined4 *)this);
    iVar3 = lockBuffer(this,iVar1 + iVar2);
    if (iVar3 == 0) {
      uVar4 = 0xfffffff4;
    }
    else {
      vsnprintf((char *)(iVar3 + iVar2),iVar1 + 1,param_1,param_3);
      uVar4 = 0;
    }
  }
  return uVar4;
}
