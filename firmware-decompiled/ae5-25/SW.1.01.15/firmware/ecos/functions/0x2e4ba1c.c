// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e48a5c、FUN_ram_02e5e398、FUN_ram_02e4b87a、FUN_ram_02d12b30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e4ba1c
// 地址：0x2e4ba1c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4ba1c(undefined4 param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  short sVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  sVar1 = FUN_ram_02e48a5c(param_1);
  puVar8 = (undefined2 *)(param_2 + 0x30);
  sVar6 = sVar1 + 1;
  puVar7 = (undefined4 *)(param_2 + 0x10);
  do {
    uVar4 = FUN_ram_02e5e398(sVar6);
    if ((uVar4 & 0x7fff) < 0xf) {
      puVar8[-0x18] = 0;
      *puVar8 = 1;
      *puVar7 = 0;
    }
    else {
      uVar2 = FUN_ram_02e5e398(sVar6 + -1);
      uVar3 = FUN_ram_02e4b87a(uVar4 & 0x7fff);
      puVar8[-0x18] = uVar3;
      uVar5 = FUN_ram_02d12b30((int)(short)uVar2 >> 9);
      uVar5 = FUN_ram_02e6cd8c(uVar5,0xffffffff);
      *puVar7 = uVar5;
      if ((int)(short)uVar2 >> 9 == 0) {
        *puVar8 = 0;
      }
      else {
        uVar3 = FUN_ram_02e4b8c6(uVar2 & 0x3f);
        *puVar8 = uVar3;
      }
    }
    sVar6 = sVar6 + 2;
    puVar8 = puVar8 + 1;
    puVar7 = puVar7 + 1;
  } while (sVar6 != (short)(sVar1 + 0x11));
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
