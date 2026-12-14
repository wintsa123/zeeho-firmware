// 功能：实现 sqlite3_bind_text64：初始化、分配或创建对象并建立所需关联；调用 FUN_00034a90，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_bind_text64
// 地址：0x34bdc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
sqlite3_bind_text64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   uint param_5,int param_6,code *param_7)

{
  undefined4 uVar1;

  if (param_6 == 0 && param_5 < 0x80000000) {
    uVar1 = FUN_00034a90();
    return uVar1;
  }
  if (param_7 + -1 < (code *)0xfffffffd || param_7 == (code *)0xfffffffe) {
    (*param_7)(param_3);
    return 0x12;
  }
  return 0x12;
}
