// 功能：构造 Parameter 对象。
// 名称：Parameter
// 地址：0x13704
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::Parameter(int) */

Parameter * __thiscall Parameter::Parameter(Parameter *this,int param_1)

{
  void *pvVar1;

  this[0x14] = (Parameter)0x1;
  *(undefined ***)this = &PTR__Parameter_00027e50;
  if (param_1 < 1) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","Parameter",0x2d,
             "0 < size\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(int *)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  pvVar1 = malloc(param_1);
  *(void **)(this + 4) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","Parameter",0x32,
             "NULL != data_addr\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return this;
}
