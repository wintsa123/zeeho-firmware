// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Get_Char_Index、FT_Get_Advance，操作全局量 LAB_00044812，根据条件分支处理，包含循环遍历。
// 名称：FUN_000447c0
// 地址：0x447c0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000447c0(undefined1 *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_24 [2];

  iVar5 = 0;
  bVar1 = false;
  iVar4 = 0x30;
  do {
    iVar3 = FT_Get_Char_Index(param_2,iVar4);
    iVar4 = iVar4 + 1;
    if ((iVar3 != 0) && (iVar3 = FT_Get_Advance(param_2,iVar3,0x803,local_24), iVar3 == 0)) {
      if (bVar1) {
        uVar2 = 0;
        if (local_24[0] != iVar5) goto LAB_00044812;
      }
      else {
        bVar1 = true;
        iVar5 = local_24[0];
      }
    }
  } while (iVar4 != 0x3a);
  uVar2 = 1;
LAB_00044812:
  *param_1 = uVar2;
  return;
}
