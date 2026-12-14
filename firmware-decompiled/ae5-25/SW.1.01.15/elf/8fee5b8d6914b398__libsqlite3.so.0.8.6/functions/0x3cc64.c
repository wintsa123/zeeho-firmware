// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c380、FUN_0002d088，使用字符串 "%s.rowid"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003cc64
// 地址：0x3cc64
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003cc64(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (*(short *)(param_3 + 8) < 0) {
    uVar1 = FUN_0003c380(*param_1,"%s.rowid",*param_3);
    uVar2 = 0xa13;
  }
  else {
    uVar1 = FUN_0003c380(*param_1,"%s.%s",*param_3,
                         *(undefined4 *)(param_3[1] + *(short *)(param_3 + 8) * 0x10));
    uVar2 = 0x613;
  }
  FUN_0002d088(param_1,uVar2,param_2,uVar1,0xffffffff,2);
  return;
}
