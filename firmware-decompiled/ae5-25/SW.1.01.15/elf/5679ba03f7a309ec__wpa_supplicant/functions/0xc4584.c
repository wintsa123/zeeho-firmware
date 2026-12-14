// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c3ec8，操作全局量 DAT_00149f48，根据条件分支处理，返回处理结果。
// 名称：FUN_000c4584
// 地址：0xc4584
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_000c4584(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 auStackY_90 [128];

  if (param_3 == 0) {
    if (param_2 == 0) {
      uVar2 = FUN_000c3ec8(param_1,auStackY_90 + 0x87,0,param_4,param_1,0);
      if (uVar2 < 4) {
        uVar1 = (&DAT_00149f48)[uVar2];
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 7;
    }
  }
  else {
    uVar1 = 9;
  }
  return uVar1;
}
