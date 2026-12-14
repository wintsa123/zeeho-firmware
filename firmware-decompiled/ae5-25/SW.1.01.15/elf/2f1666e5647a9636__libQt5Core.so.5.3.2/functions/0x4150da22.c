// 功能：实现 operator==：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414fc2bc、FUN_4150c104，根据条件分支处理，读写参数对象字段。
// 名称：operator==
// 地址：0x4150da22
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QLatin1String, QStringRef const&) */

bool operator==(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;

  if (param_1 == *(int *)(param_3 + 8)) {
    if (param_2 != 0) {
      uVar2 = FUN_414fc2bc(param_3);
      param_1 = FUN_4150c104(uVar2,param_2,param_1);
    }
    bVar1 = param_1 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
