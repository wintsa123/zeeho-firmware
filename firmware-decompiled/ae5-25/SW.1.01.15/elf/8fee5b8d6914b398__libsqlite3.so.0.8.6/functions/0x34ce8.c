// 功能：实现 sqlite3_bind_zeroblob：初始化、分配或创建对象并建立所需关联；调用 FUN_00034994、FUN_00027624、sqlite3_mutex_leave，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_bind_zeroblob
// 地址：0x34ce8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_bind_zeroblob(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_00034994();
  if (iVar1 == 0) {
    FUN_00027624(param_1[0x1d] + param_2 * 0x28 + -0x28,param_3);
    sqlite3_mutex_leave(*(undefined4 *)(*param_1 + 0xc));
    return 0;
  }
  return iVar1;
}
