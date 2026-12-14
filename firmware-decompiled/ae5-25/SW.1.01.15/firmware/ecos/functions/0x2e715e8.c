// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e7194e，使用字符串 "/home/robert/work/sphe8388/grr/non-release/ec…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e715e8
// 地址：0x2e715e8
// 组件：eCos
// 反编译器：Ghidra 12.2

int * FUN_ram_02e715e8(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;

  piVar5 = (int *)0x0;
  if (param_1[5] != 0) {
    uVar2 = param_1[7] + param_2 + 0xbU & -param_1[7];
    piVar3 = param_1;
    do {
      piVar3 = (int *)piVar3[1];
      uVar4 = piVar3[2];
      if (uVar4 == 0) {
        return (int *)0x0;
      }
    } while ((int)uVar4 < (int)uVar2);
    if (uVar2 == uVar4) {
      iVar1 = *piVar3;
      *(int *)(iVar1 + 4) = piVar3[1];
      *(int *)piVar3[1] = iVar1;
    }
    else {
      piVar3[2] = uVar4 - uVar2;
      piVar3 = (int *)((int)piVar3 + (uVar4 - uVar2));
    }
    *piVar3 = 0xd530d53;
    piVar3[1] = 0xd530d53;
    iVar1 = param_1[8];
    piVar5 = piVar3 + 3;
    piVar3[2] = uVar2;
    param_1[8] = iVar1 - uVar2;
    if (piVar5 == (int *)0x0) {
      FUN_ram_02e7194e("/home/robert/work/sphe8388/grr/non-release/ecos/project/8268/config/8368-U/release_install/include/cyg/memalloc/mvarimpl.inl"
                       ,0x116);
    }
  }
  return piVar5;
}
