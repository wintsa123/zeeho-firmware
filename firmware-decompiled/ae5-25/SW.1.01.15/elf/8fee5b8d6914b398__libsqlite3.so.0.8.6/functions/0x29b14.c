// 功能：实现 sqlite3_realloc：处理相关业务逻辑；调用 sqlite3_initialize、FUN_0001d348，根据条件分支处理，返回处理结果。
// 名称：sqlite3_realloc
// 地址：0x29b14
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_realloc(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;

  uVar2 = sqlite3_initialize();
  if ((int)uVar2 == 0) {
    param_2 = param_2 & ~((int)param_2 >> 0x1f);
    uVar1 = FUN_0001d348(param_1,(int)((ulonglong)uVar2 >> 0x20),param_2,(int)param_2 >> 0x1f);
    return uVar1;
  }
  return 0;
}
