// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc、FT_Stream_Seek、FT_Stream_Read、ft_mem_free，操作全局量 LAB_0003dfa8、LAB_0003df7c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0003dec4
// 地址：0x3dec4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003dec4(int param_1,uint param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint uVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint local_34;
  int local_2c [2];

  uVar9 = *(undefined4 *)(param_1 + 100);
  uVar6 = 0;
  puVar2 = *(undefined2 **)(param_1 + 0x164);
  local_2c[0] = 0;
  if (*(ushort *)(param_1 + 0x154) == 0) goto LAB_0003dfa8;
  uVar4 = 0xffffffff;
  bVar1 = false;
  uVar11 = 0xffffffff;
  uVar10 = 0xffffffff;
  local_34 = 0xffffffff;
  puVar5 = puVar2;
  do {
    if ((ushort)puVar5[3] == param_2) {
      if (puVar5[4] != 0) {
        switch(*puVar5) {
        case 0:
        case 2:
          uVar4 = uVar6;
          break;
        case 1:
          if (puVar5[2] == 0) {
            uVar10 = uVar6;
          }
          else if (puVar5[1] == 0) {
            local_34 = uVar6;
          }
          break;
        case 3:
          if (uVar11 != 0xffffffff) {
            if ((puVar5[2] & 0x3ff) != 9) break;
          }
          if (1 < (ushort)puVar5[1]) {
            if (puVar5[1] != 10) break;
          }
          bVar1 = (puVar5[2] & 0x3ff) == 9;
          uVar11 = uVar6;
        }
      }
    }
    uVar6 = uVar6 + 1;
    puVar5 = puVar5 + 10;
  } while ((uVar6 & 0xffff) < (uint)*(ushort *)(param_1 + 0x154));
  if (uVar10 == 0xffffffff) {
    if (uVar11 == 0xffffffff) {
      if (local_34 != 0xffffffff) goto LAB_0003df7c;
      if (uVar4 == 0xffffffff) goto LAB_0003dfa8;
      pcVar7 = FUN_0003d628;
      local_34 = uVar4;
    }
    else {
      if (bVar1 || (int)local_34 < 0) goto LAB_0003df28;
LAB_0003df7c:
      pcVar7 = FUN_0003d5c8;
    }
    puVar2 = puVar2 + local_34 * 10;
    pcVar7 = pcVar7 + 1;
    if (puVar2 == (undefined2 *)0x0) {
      *param_3 = 0;
      return 0;
    }
  }
  else {
    local_34 = uVar10;
    if ((uVar11 == 0xffffffff) || (!bVar1 && -1 < (int)uVar10)) goto LAB_0003df7c;
LAB_0003df28:
    puVar2 = puVar2 + uVar11 * 10;
    if ((ushort)puVar2[1] < 2) {
      pcVar7 = FUN_0003d628 + 1;
    }
    else {
      if (puVar2[1] != 10) {
LAB_0003dfa8:
        *param_3 = 0;
        return 0;
      }
      pcVar7 = FUN_0003d628 + 1;
    }
  }
  if (*(int *)(puVar2 + 8) == 0) {
    uVar8 = *(undefined4 *)(param_1 + 0x168);
    uVar3 = ft_mem_realloc(uVar9,1,0,puVar2[4],0,local_2c);
    *(undefined4 *)(puVar2 + 8) = uVar3;
    if (local_2c[0] == 0) {
      local_2c[0] = FT_Stream_Seek(uVar8,*(undefined4 *)(puVar2 + 6));
      if ((local_2c[0] == 0) &&
         (local_2c[0] = FT_Stream_Read(uVar8,*(undefined4 *)(puVar2 + 8),puVar2[4]),
         local_2c[0] == 0)) goto LAB_0003df94;
      uVar3 = *(undefined4 *)(puVar2 + 8);
    }
    ft_mem_free(uVar9,uVar3);
    *(undefined4 *)(puVar2 + 8) = 0;
    puVar2[4] = 0;
    uVar9 = 0;
  }
  else {
LAB_0003df94:
    uVar9 = (*pcVar7)(puVar2,uVar9);
  }
  *param_3 = uVar9;
  return local_2c[0];
}
