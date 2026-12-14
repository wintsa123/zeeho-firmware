// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FT_Get_Char_Index、FT_Load_Glyph、FUN_000412fc、FUN_000416ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000422bc
// 地址：0x422bc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000422bc(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint local_93c;
  uint local_930;
  uint local_928;
  undefined4 local_924;
  undefined1 auStack_920 [96];
  int local_8c0;
  undefined1 *local_8b8;
  undefined1 auStack_8ac [4];
  int local_8a8;
  undefined4 local_8a4;
  undefined4 uStack_8a0;
  int local_89c;
  int local_898;
  int local_894;
  int iStack_890;
  uint local_884;

  uVar7 = *(undefined4 *)(param_2 + 100);
  memset(auStack_920,0,0x74);
  param_1[0xd] = 0;
  uVar2 = *(undefined4 *)(*param_1 + 0x10);
  param_1[0x118] = 0;
  local_924 = uVar7;
  iVar1 = FT_Get_Char_Index(param_2,uVar2);
  if (((iVar1 != 0) && (iVar1 = FT_Load_Glyph(param_2,iVar1,1), iVar1 == 0)) &&
     (iVar9 = *(int *)(param_2 + 0x54), 0 < *(short *)(iVar9 + 0x6e))) {
    memset(auStack_8ac,0,0x884);
    local_884 = param_1[10];
    local_8a4 = 0x10000;
    uStack_8a0 = 0x10000;
    local_8c0 = iVar1;
    local_8b8 = auStack_8ac;
    local_8a8 = param_2;
    local_89c = iVar1;
    local_898 = iVar1;
    local_894 = iVar1;
    iStack_890 = iVar1;
    iVar1 = FUN_000412fc(&local_924,iVar9 + 0x6c);
    if (iVar1 == 0) {
      piVar8 = param_1 + 0xe;
      iVar1 = 0;
      puVar10 = &local_924;
      while( true ) {
        local_928 = 0;
        iVar9 = FUN_000416ec(&local_924,iVar1);
        if (iVar9 != 0) break;
        FUN_00040fbc(&local_924,iVar1);
        uVar5 = puVar10[0xd];
        uVar4 = puVar10[0xb] * 0x30 + uVar5;
        if (uVar5 < uVar4) {
          local_93c = 0;
          uVar11 = local_928;
          do {
            uVar6 = *(uint *)(uVar5 + 0x14);
            uVar12 = uVar11;
            if (uVar6 != 0) {
              uVar3 = (uint)(*(uint *)(uVar6 + 0x14) == uVar5);
              if (uVar6 <= uVar5) {
                uVar3 = 0;
              }
              if (uVar3 != 0) {
                local_930 = (int)*(short *)(uVar5 + 2) - (int)*(short *)(uVar6 + 2);
                if ((int)local_930 < 0) {
                  local_930 = (int)*(short *)(uVar6 + 2) - (int)*(short *)(uVar5 + 2);
                }
                uVar6 = uVar3;
                if (uVar11 < 0x10) {
                  uVar12 = uVar11 + 1;
                  uVar6 = local_930;
                  local_93c = uVar3;
                }
                if (uVar11 < 0x10) {
                  param_1[iVar1 * 0x10b + uVar11 * 3 + 0xe] = uVar6;
                }
              }
            }
            uVar5 = uVar5 + 0x30;
            uVar11 = uVar12;
          } while (uVar5 < uVar4);
          if (local_93c != 0) {
            local_928 = uVar12;
          }
        }
        puVar10 = puVar10 + 7;
        FUN_00040e6c(&local_928,piVar8,local_884 / 100,local_884 * 0x51eb851f);
        piVar8[-1] = local_928;
        piVar8 = piVar8 + 0x10b;
        if (iVar1 == 1) break;
        iVar1 = 1;
      }
    }
  }
  if (param_1[0xd] == 0) {
    uVar5 = param_1[10] * 0x32;
    uVar4 = uVar5 & ~((int)uVar5 >> 0x20);
    if ((int)uVar5 < 0) {
      uVar4 = uVar5 + 0x7ff;
    }
    iVar1 = (int)uVar4 >> 0xb;
  }
  else {
    iVar1 = param_1[0xe];
  }
  param_1[0x3f] = iVar1;
  *(undefined1 *)(param_1 + 0x40) = 0;
  param_1[0x3e] = iVar1 / 5;
  if (param_1[0x118] == 0) {
    uVar5 = param_1[10] * 0x32;
    uVar4 = uVar5 & ~((int)uVar5 >> 0x20);
    if ((int)uVar5 < 0) {
      uVar4 = uVar5 + 0x7ff;
    }
    iVar1 = (int)uVar4 >> 0xb;
  }
  else {
    iVar1 = param_1[0x119];
  }
  param_1[0x14a] = iVar1;
  *(undefined1 *)(param_1 + 0x14b) = 0;
  param_1[0x149] = iVar1 / 5;
  FUN_00042054(&local_924);
  return;
}
