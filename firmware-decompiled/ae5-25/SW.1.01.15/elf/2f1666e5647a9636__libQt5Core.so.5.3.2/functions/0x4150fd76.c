// 功能：实现 replace：处理相关业务逻辑；调用 QString::replace、FUN_414d5462、FUN_414d7bdc，返回处理结果。
// 名称：replace
// 地址：0x4150fd76
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::replace(int, int, QString const&) */

undefined4 __thiscall QString::replace(QString *this,int param_1,int param_2,QString *param_3)

{
  undefined4 uVar1;
  int local_1c [2];

  local_1c[0] = *(int *)param_3;
  FUN_414d5462();
  uVar1 = replace(this,param_1,param_2,(QChar *)(local_1c[0] + *(int *)(local_1c[0] + 0xc)),
                  *(int *)(local_1c[0] + 4));
  FUN_414d7bdc(local_1c);
  return uVar1;
}
