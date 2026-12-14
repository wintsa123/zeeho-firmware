// 功能：实现 sqlite3_malloc64：初始化、分配或创建对象并建立所需关联；调用 sqlite3_initialize、FUN_0001c430，根据条件分支处理。
// 名称：sqlite3_malloc64
// 地址：0x29af8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
sqlite3_malloc64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  iVar1 = sqlite3_initialize();
  if (iVar1 == 0) {
    uVar2 = FUN_0001c430(param_1,param_2,extraout_r2,param_4);
    return uVar2;
  }
  return 0;
}
