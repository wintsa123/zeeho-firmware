// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a658、FUN_00017f80、FUN_0000d8a4，操作全局量 DAT_0003e428、DAT_0003e458，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017fe4
// 地址：0x17fe4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_00017fe4(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar1 = FUN_0000a658(param_2);
  uVar2 = 0;
  while( true ) {
    if (uVar1 <= uVar2) {
      return 0;
    }
    if (((DAT_0003e428 == 0x10000) && (iVar3 = FUN_00017f80(param_1), iVar3 != 0)) && (param_1 != 0)
       ) break;
    if (uVar1 + DAT_0003e428 < 0x10001) {
      iVar3 = uVar1 - uVar2;
    }
    else {
      iVar3 = 0x10000 - DAT_0003e428;
    }
    iVar4 = DAT_0003e428 + iVar3;
    FUN_0000d8a4(&DAT_0003e458 + DAT_0003e428,param_2 + uVar2,iVar3);
    uVar2 = uVar2 + iVar3;
    DAT_0003e428 = iVar4;
  }
  return iVar3;
}
