// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000f050、FUN_0000f1b4、FUN_0000f122，操作全局量 DAT_0003da6c，根据条件分支处理，返回处理结果。
// 名称：FUN_0000f718
// 地址：0xf718
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000f718(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar2 = DAT_0003da6c;
  if ((param_4 < 0x5c) && (param_2 - 1 < 0x1f)) {
    uVar3 = FUN_0000f050(0);
    iVar4 = FUN_0000f1b4(uVar3,param_1,param_2 & 0xff,param_3,param_4 & 0xff,1);
    if (iVar4 != 0) {
      piVar1 = (int *)(iVar2 + 4);
      *piVar1 = *(int *)(iVar2 + 4) + 1;
      FUN_0000f122(piVar1);
      return 0;
    }
  }
  return 0xffffffff;
}
