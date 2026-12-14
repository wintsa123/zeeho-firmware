// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007fa30、FUN_00080394，使用字符串 "processing node list"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00080354
// 地址：0x80354
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_00080354(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 extraout_r2;
  int iVar3;
  uint uVar4;

  iVar3 = param_1;
  uVar2 = param_2;
  uVar4 = param_2;
  uVar1 = param_2;
  if (param_1 == 0) {
    FUN_0007fa30("processing node list");
    uVar2 = 0xffffffff;
  }
  else {
    while (uVar1 != 0) {
      uVar2 = FUN_00080394(param_1,param_2,param_3,param_4,iVar3,uVar4);
      param_2 = *(uint *)(param_2 + 0x18);
      param_4 = ~uVar2 >> 0x1f;
      param_3 = extraout_r2;
      uVar1 = param_4;
      if (param_2 == 0) {
        param_4 = 0;
        uVar1 = param_4;
      }
    }
  }
  return uVar2;
}
