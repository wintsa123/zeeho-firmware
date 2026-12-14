// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f78c、FUN_00018ff0、FUN_0001f740、__sancov_default_options、FUN_0001f724，使用字符串 "symbolize"，并访问全局量 DAT_00097f10，根据条件分支处理。
// 名称：FUN_00018e14
// 地址：0x18e14
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00018e14(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [20];

  DAT_00097f10 = 1;
  FUN_0001f78c(auStack_28);
  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,8);
  puVar1[1] = &DAT_00097f10;
  *puVar1 = &DAT_000545b4;
  FUN_0001f740(auStack_28,"symbolize",puVar1,
               "If set, converage information will be symbolized by sancov tool after dumping.");
  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,8);
  *puVar1 = &DAT_000545b4;
  puVar1[1] = 0x97f11;
  FUN_0001f740(auStack_28,&DAT_00039d1c,puVar1,"Print flags help.");
  uVar2 = __sancov_default_options();
  FUN_0001f724(auStack_28,uVar2);
  uVar2 = FUN_00020694("SANCOV_OPTIONS");
  FUN_0001f724(auStack_28,uVar2);
  FUN_0001f388();
  if (DAT_00097f10._1_1_ == '\0') {
    return;
  }
  FUN_0001f40c(auStack_28);
  return;
}
