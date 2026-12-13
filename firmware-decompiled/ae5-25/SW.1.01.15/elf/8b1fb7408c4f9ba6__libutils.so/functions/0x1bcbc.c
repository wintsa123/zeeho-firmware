// 功能：构造 FdPrinter 对象。
// 名称：FdPrinter
// 地址：0x1bcbc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::FdPrinter::FdPrinter(int, unsigned int, char const*) */

FdPrinter * __thiscall
android::FdPrinter::FdPrinter(FdPrinter *this,int param_1,uint param_2,char *param_3)

{
  FdPrinter *pFVar1;
  int iVar2;

  pFVar1 = this;
  iVar2 = param_1;
  Printer::Printer((Printer *)this);
  *(uint *)(this + 8) = param_2;
  *(undefined ***)this = &PTR_printLine_00032ac0;
  *(int *)(this + 4) = param_1;
  if (param_3 == (char *)0x0) {
    param_3 = "";
  }
  *(char **)(this + 0xc) = param_3;
  if (param_1 < 0) {
    __android_log_print(5,"Printer","%s: File descriptor out of range (%d)","FdPrinter",param_1,
                        iVar2);
    pFVar1 = (FdPrinter *)param_1;
  }
  snprintf((char *)(this + 0x10),0x14,"%%-%us%%s\n",*(undefined4 *)(this + 8),pFVar1);
  return this;
}
