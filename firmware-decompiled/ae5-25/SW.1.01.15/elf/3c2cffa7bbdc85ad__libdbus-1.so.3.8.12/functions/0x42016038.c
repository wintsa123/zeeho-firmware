// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d824、FUN_4202dd90、thunk_FUN_4202d33c，操作全局量 LAB_4201608a，根据条件分支处理，包含循环遍历。
// 名称：FUN_42016038
// 地址：0x42016038
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42016038(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;

  pbVar4 = (byte *)*param_2;
  iVar6 = param_2[1];
  uVar7 = *(undefined4 *)(param_1 + 4);
  pbVar1 = pbVar4;
  do {
    if (pbVar1 == pbVar4 + iVar6) {
      return 1;
    }
    uVar5 = (uint)*pbVar1;
    uVar3 = uVar5 - 0x2d;
    if ((uVar5 & 0xffffffdf) - 0x41 < 0x1a) {
LAB_4201608a:
      iVar2 = FUN_4202d824(param_1,uVar5);
    }
    else {
      bVar10 = 0x5e < uVar5;
      bVar8 = uVar5 == 0x5f;
      if (!bVar8) {
        bVar10 = 0xb < uVar3;
      }
      bVar9 = uVar3 == 0xc;
      if (!bVar10 || (bVar8 || bVar9)) {
        uVar3 = 1;
      }
      if (bVar10 && (!bVar8 && !bVar9)) {
        uVar3 = 0;
      }
      if (uVar5 == 0x5c) {
        uVar3 = uVar3 | 1;
      }
      if (uVar5 == 0x2a) {
        uVar3 = uVar3 | 1;
      }
      if (uVar3 != 0) goto LAB_4201608a;
      iVar2 = FUN_4202d824(param_1,0x25);
      if (iVar2 == 0) break;
      iVar2 = FUN_4202dd90(param_1,*pbVar1);
    }
    pbVar1 = pbVar1 + 1;
  } while (iVar2 != 0);
  thunk_FUN_4202d33c(param_1,uVar7);
  return 0;
}
