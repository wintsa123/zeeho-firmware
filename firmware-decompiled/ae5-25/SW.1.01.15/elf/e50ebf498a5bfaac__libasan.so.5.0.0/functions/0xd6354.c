// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e39e4、FUN_000e538c、FUN_000e2c34、FUN_000e0fd4、FUN_000ed68c，使用字符串 "AppendToErrorMessageBuffer"，并访问全局量 DAT_0015dd90，根据条件分支处理。
// 名称：FUN_000d6354
// 地址：0xd6354
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d6354(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  FUN_000e39e4(&DAT_0015dd90);
  uVar2 = DAT_0015ddc0;
  if (DAT_0015ddc0 == 0) {
    DAT_0015ddc0 = FUN_000e538c(0x10000,"AppendToErrorMessageBuffer",1);
    DAT_0015ddc4 = uVar2;
  }
  uVar2 = FUN_000e2c34(param_1);
  if (0x10000 < DAT_0015ddc4) {
    FUN_000e0fd4("kErrorMessageBufferSize >= error_message_buffer_pos");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar3 = 0x10000 - DAT_0015ddc4;
  FUN_000e2d38(DAT_0015ddc0 + DAT_0015ddc4,param_1,uVar3);
  uVar1 = DAT_0015ddc0;
  if (uVar3 < uVar2) {
    uVar2 = uVar3;
  }
  DAT_0015ddc4 = DAT_0015ddc4 + uVar2;
  *(undefined1 *)(DAT_0015ddc0 + 0xffff) = 0;
  FUN_000e3a54(&DAT_0015dd90,uVar1,0xffff,param_4);
  return;
}
