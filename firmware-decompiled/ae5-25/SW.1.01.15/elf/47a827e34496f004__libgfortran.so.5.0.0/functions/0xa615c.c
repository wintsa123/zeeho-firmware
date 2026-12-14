// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a6064、FUN_000a5d08，使用字符串 "LEB128 overflows uint64_t"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a615c
// 地址：0xa615c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 FUN_000a615c(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;

  bVar2 = false;
  uVar6 = 0;
  uVar7 = 0;
  uVar5 = 0;
  do {
    pbVar8 = *(byte **)(param_1 + 8);
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar3 = FUN_000a6064(param_1);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      *(byte **)(param_1 + 8) = pbVar8 + 1;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    }
    bVar1 = *pbVar8;
    uVar4 = bVar1 & 0x7f;
    if (uVar5 < 0x40) {
      uVar6 = uVar6 | uVar4 << (uVar5 & 0xff);
      uVar7 = uVar7 | 0 << (uVar5 & 0xff) | uVar4 << (uVar5 - 0x20 & 0xff) |
                      uVar4 >> (0x20 - uVar5 & 0xff);
    }
    else if (!bVar2) {
      FUN_000a5d08(param_1,"LEB128 overflows uint64_t");
      bVar2 = true;
    }
    uVar5 = uVar5 + 7;
  } while ((bVar1 & 0x80) != 0);
  return CONCAT44(uVar7,uVar6);
}
