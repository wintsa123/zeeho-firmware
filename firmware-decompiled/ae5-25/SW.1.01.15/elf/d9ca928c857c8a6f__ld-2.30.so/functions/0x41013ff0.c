// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41013380、FUN_41011190，操作全局量 DAT_410149d4、DAT_41029954，根据条件分支处理，返回处理结果。
// 名称：FUN_41013ff0
// 地址：0x41013ff0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41013ff0(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 extraout_r3;
  undefined1 auStack_110 [128];
  undefined4 local_90;
  undefined4 local_8c;

  uVar1 = FUN_41013380(&local_90,&DAT_410149d4);
  local_90 = 0x7fffffff;
  local_8c = 0xfffffffe;
  FUN_41011190(0,uVar1,auStack_110,8);
  FUN_41011190();
  uVar1 = FUN_41011190();
  uVar2 = FUN_41011190(extraout_r3,uVar1,param_1);
  if (0xfffff000 < uVar2) {
    DAT_41029954 = -uVar2;
    uVar2 = 0xffffffff;
  }
  FUN_41011190(2,auStack_110,0,8);
  return uVar2;
}
