// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42054b28，使用字符串 "ICC profile tag start not a multiple of 4"，根据条件分支处理，包含循环遍历。
// 名称：FUN_420559f8
// 地址：0x420559f8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4
FUN_420559f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar6 = (uint)*(byte *)(param_5 + 0x81) * 0x10000 + (uint)*(byte *)(param_5 + 0x80) * 0x1000000 +
          (uint)*(byte *)(param_5 + 0x83) + (uint)*(byte *)(param_5 + 0x82) * 0x100;
  if (iVar6 != 0) {
    iVar5 = 0;
    iVar3 = param_5 + 0x90;
    do {
      while( true ) {
        iVar5 = iVar5 + 1;
        uVar4 = (uint)*(byte *)(iVar3 + -7) * 0x10000 + (uint)*(byte *)(iVar3 + -8) * 0x1000000 +
                (uint)*(byte *)(iVar3 + -5) + (uint)*(byte *)(iVar3 + -6) * 0x100;
        iVar2 = (uint)*(byte *)(iVar3 + -9) +
                (uint)*(byte *)(iVar3 + -0xb) * 0x10000 + (uint)*(byte *)(iVar3 + -0xc) * 0x1000000
                + (uint)*(byte *)(iVar3 + -10) * 0x100;
        if ((param_4 < uVar4) ||
           (param_4 - uVar4 <
            (uint)*(byte *)(iVar3 + -3) * 0x10000 + (uint)*(byte *)(iVar3 + -4) * 0x1000000 +
            (uint)*(byte *)(iVar3 + -1) + (uint)*(byte *)(iVar3 + -2) * 0x100)) {
          uVar1 = FUN_42054b28(param_1,param_2,param_3,iVar2);
          return uVar1;
        }
        if ((*(byte *)(iVar3 + -5) & 3) == 0) break;
        FUN_42054b28(param_1,0,param_3,iVar2,"ICC profile tag start not a multiple of 4");
        iVar3 = iVar3 + 0xc;
        if (iVar6 == iVar5) {
          return 1;
        }
      }
      iVar3 = iVar3 + 0xc;
    } while (iVar6 != iVar5);
  }
  return 1;
}
