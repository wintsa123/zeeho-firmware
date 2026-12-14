// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ft_validator_init、_setjmp、FT_CMap_New，操作全局量 DAT_00075ce0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003eab0
// 地址：0x3eab0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0003eab0(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint local_1e4;
  undefined1 *local_1e0;
  int *local_1d4;
  undefined4 local_1cc;
  int local_1c8;
  int local_1c4 [2];
  undefined2 local_1bc;
  undefined2 local_1ba;
  undefined1 auStack_1b8 [12];
  int local_1ac;
  __jmp_buf_tag a_Stack_1a8 [2];
  uint local_20;

  puVar2 = *(undefined1 **)(param_1 + 500);
  puVar3 = puVar2 + *(int *)(param_1 + 0x1f8);
  if (((puVar2 == (undefined1 *)0x0) || (puVar3 < puVar2 + 4)) || (CONCAT11(*puVar2,puVar2[1]) != 0)
     ) {
    return 8;
  }
  local_1e4 = (uint)CONCAT11(puVar2[2],puVar2[3]);
  if (local_1e4 != 0) {
    local_1e0 = puVar2 + 4;
    do {
      if (puVar3 < local_1e0 + 8) {
        return 0;
      }
      local_1bc = CONCAT11(*local_1e0,local_1e0[1]);
      local_1ba = CONCAT11(local_1e0[2],local_1e0[3]);
      local_1c4[1] = 0;
      uVar5 = (uint)(byte)local_1e0[5] << 0x10 | (uint)(byte)local_1e0[4] << 0x18 |
              (uint)(byte)local_1e0[7] | (uint)(byte)local_1e0[6] << 8;
      if ((uVar5 != 0) && (uVar5 <= *(int *)(param_1 + 0x1f8) - 2U)) {
        puVar6 = puVar2 + uVar5;
        local_1d4 = &DAT_00075ce0;
        do {
          iVar4 = *local_1d4;
          if (*(uint *)(iVar4 + 0x28) == (uint)CONCAT11(*puVar6,puVar6[1])) {
            local_1cc = 0;
            local_1c4[0] = param_1;
            ft_validator_init(auStack_1b8,puVar6,puVar3);
            local_20 = (uint)*(ushort *)(param_1 + 0x108);
            iVar1 = _setjmp(a_Stack_1a8);
            if (iVar1 == 0) {
              local_1cc = (**(code **)(iVar4 + 0x2c))(puVar6,auStack_1b8);
            }
            if ((local_1ac == 0) &&
               (iVar4 = FT_CMap_New(iVar4,puVar6,local_1c4,&local_1c8), iVar4 == 0)) {
              *(undefined4 *)(local_1c8 + 0x14) = local_1cc;
            }
            break;
          }
          local_1d4 = local_1d4 + 1;
        } while (*local_1d4 != 0);
      }
      local_1e4 = local_1e4 - 1;
      local_1e0 = local_1e0 + 8;
    } while (local_1e4 != 0);
  }
  return 0;
}
