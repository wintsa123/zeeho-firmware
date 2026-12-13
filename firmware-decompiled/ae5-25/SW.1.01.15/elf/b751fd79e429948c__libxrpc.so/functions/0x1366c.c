// 功能：构造 Parameter 对象。
// 名称：Parameter
// 地址：0x1366c
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::Parameter(void*, int, bool, bool) */

Parameter * __thiscall
Parameter::Parameter(Parameter *this,void *param_1,int param_2,bool param_3,bool param_4)

{
  void *pvVar1;

  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__Parameter_00027e50;
  if (param_1 != (void *)0x0 && param_2 != 0) {
    this[0x14] = (Parameter)param_4;
    *(void **)(this + 4) = param_1;
    *(int *)(this + 8) = param_2;
    if (param_3) {
      *(int *)(this + 0x10) = param_2;
    }
    return this;
  }
  this[0x14] = (Parameter)0x1;
  if (param_2 < 1) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","Parameter",0x22,
             "0 < size\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(undefined4 *)(this + 8) = 0x400;
  pvVar1 = malloc(0x400);
  *(void **)(this + 4) = pvVar1;
  return this;
}
