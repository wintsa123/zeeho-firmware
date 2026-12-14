// 功能：复制 swap entry 引用：校验 swap_info/offset，读取 swap_map 计数并处理 EMPTY/MAX/SHMEM 标志，递增计数或设置续计数，处理错误返回 -EEXIST/-ENOMEM 等。
// 名称：__swap_duplicate
// 地址：0xc0487448
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __swap_duplicate(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  byte *pbVar8;

  if (0x3bffffff < param_1) {
    return 0xffffffea;
  }
  if (param_1 >> 0x19 < _DAT_c0843188) {
    uVar5 = param_1 & 0x1ffffff;
    iVar6 = *(int *)(&DAT_c084318c + (param_1 >> 0x19) * 4);
    if (uVar5 < *(uint *)(iVar6 + 0x34)) {
      pbVar8 = (byte *)(*(int *)(iVar6 + 0x38) + uVar5);
      bVar7 = *(byte *)(*(int *)(iVar6 + 0x38) + uVar5);
      bVar3 = bVar7 & 0xbf;
      if (bVar3 == 0x3f) {
        uVar1 = 0xfffffffe;
      }
      else if (param_2 == 0x40) {
        bVar4 = bVar3;
        if ((bVar7 & 0xbf) != 0) {
          bVar4 = 1;
        }
        if ((bVar7 & 0x40) != 0) {
          bVar4 = 0;
        }
        if (bVar4 == 0) {
          *pbVar8 = bVar7;
          if ((bVar7 & 0x40) == 0) {
            uVar1 = 0xfffffffe;
          }
          else {
            uVar1 = 0xffffffef;
          }
        }
        else {
          uVar1 = 0;
          *pbVar8 = bVar3 | 0x40;
        }
      }
      else {
        uVar1 = 0xfffffffe;
        if (bVar7 != 0) {
          if ((bVar7 & 0x3f) < 0x3e) {
            uVar1 = 0;
            bVar7 = bVar7 & 0x40 | bVar3 + (char)param_2;
          }
          else {
            if ((bVar7 & 0x3f) == 0x3e) {
              iVar2 = swap_count_continued(iVar6,uVar5);
              if (iVar2 == 0) {
                *(byte *)(*(int *)(iVar6 + 0x38) + uVar5) = bVar7;
                return 0xfffffff4;
              }
              *(byte *)(*(int *)(iVar6 + 0x38) + uVar5) = bVar7 & 0x40 | 0x80;
              return 0;
            }
            uVar1 = 0xffffffea;
          }
        }
        *pbVar8 = bVar7;
      }
    }
    else {
      uVar1 = 0xffffffea;
    }
  }
  else {
    printk(&DAT_c0754ae4,"Bad swap file entry ",param_1);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
