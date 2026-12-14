// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41011190、software_udf，操作全局量 DAT_41029954，根据条件分支处理。
// 名称：FUN_41012038
// 地址：0x41012038
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41012038(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined4 extraout_r2;

  uVar2 = FUN_41011190(param_1,param_2,param_1);
  if (0xfffff000 < uVar2) {
    DAT_41029954 = -uVar2;
  }
  uVar2 = FUN_41011190(extraout_r2);
  if (0xfffff000 < uVar2) {
    DAT_41029954 = -uVar2;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x41012062);
  (*pcVar1)();
}
