// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d698、FUN_0001f670、FUN_00023354，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023368
// 地址：0x23368
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00023368(undefined4 param_1,int param_2)

{
  int iVar1;
  int extraout_r1;

  if (param_2 == 0) {
    iVar1 = FUN_0001d698(0,0,0x54,0);
  }
  else {
    iVar1 = FUN_0001f670(param_2,0x54,0x26361);
  }
  if (iVar1 == 0) {
    FUN_00023354(param_1);
    return extraout_r1;
  }
  if (*(char *)(iVar1 + 0x4c) == '\0') {
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(undefined1 *)(iVar1 + 0x4d) = 1;
  }
  return iVar1;
}
