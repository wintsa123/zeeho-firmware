// 功能：实现 att_attr_perm_ext：处理相关业务逻辑；调用 att_attr_isaux、att_attr_next、__stack_chk_fail，操作全局量 LAB_002795ce、LAB_002795f2，根据条件分支处理，包含循环遍历。
// 名称：att_attr_perm_ext
// 地址：0x279554
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_attr_perm_ext(int param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  ushort *puVar6;

  iVar2 = __stack_chk_guard;
  iVar3 = att_attr_isaux(param_2);
  puVar4 = *(ushort **)(param_1 + 4);
  uVar1 = *param_2;
  if (puVar4 != (ushort *)0x0) {
    puVar6 = (ushort *)0x0;
    do {
      if (((((*(uint *)(puVar4 + 4) & 0xffff0000) == 0) && (*(int *)(puVar4 + 6) == 0x1000)) &&
          (*(int *)(puVar4 + 8) == -0x7fffff80)) && (*(int *)(puVar4 + 10) == 0x5f9b34fb)) {
        uVar5 = *(uint *)(puVar4 + 4) & 0xffff;
        if (uVar5 == 0x2803) {
          if (uVar1 < *puVar4) break;
          puVar6 = (ushort *)0x0;
        }
        else if (uVar5 == 0x2900) {
          puVar6 = puVar4;
          if (uVar1 <= *puVar4) goto LAB_002795ce;
        }
        else if ((uVar1 <= *puVar4) && (puVar6 != (ushort *)0x0)) {
LAB_002795ce:
          uVar5 = (uint)**(ushort **)(puVar6 + 0xe);
          if (iVar3 != 0) {
            if ((int)(uVar5 << 0x1e) < 0) {
              uVar5 = uVar5 | 1;
            }
            else {
              uVar5 = uVar5 & 0xfffe;
            }
          }
          goto LAB_002795f2;
        }
      }
      puVar4 = (ushort *)att_attr_next(param_1,puVar4,0);
    } while (puVar4 != (ushort *)0x0);
  }
  uVar5 = 0;
LAB_002795f2:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
