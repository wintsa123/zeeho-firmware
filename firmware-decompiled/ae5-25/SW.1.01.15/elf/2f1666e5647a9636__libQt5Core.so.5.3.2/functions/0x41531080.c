// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530a3a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41531080
// 地址：0x41531080
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41531080(undefined4 *param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = *param_1;
  if (param_1[0xf] != 0) {
    FUN_41530a3a(uVar2,6,1,0,0x10b,param_1[0xf]);
    FUN_41530a3a(uVar2,6,0x10b,param_1[0xf],0x200,param_3 >> 1);
    uVar1 = ~param_2;
    param_2 = param_2 + 1;
    FUN_41530a3a(uVar2,6,0x102,uVar1 << 2,1,0);
  }
  if (*(char *)(param_1[3] + (param_3 >> 1)) == '\0') {
    FUN_41530a3a(uVar2,6,1,0,0x10b,param_1[7] + param_3 * 4);
    iVar3 = param_3 * 4 + 4;
    FUN_41530a3a(uVar2,6,3,0,0x10b,param_1[7] + iVar3);
    FUN_41530a3a(uVar2,6,0x102,~param_2 << 2,1,0);
    FUN_41530a3a(uVar2,6,1,0,0x10b,param_4);
    FUN_41530a3a(uVar2,6,0x102,(-2 - param_2) * 4,3,0);
    FUN_41530a3a(uVar2,6,0x10b,param_1[7] + iVar3,6,0);
    param_2 = param_2 + 2;
    FUN_41530a3a(uVar2,6,0x10b,param_1[7] + param_3 * 4,1,0);
  }
  return param_2;
}
