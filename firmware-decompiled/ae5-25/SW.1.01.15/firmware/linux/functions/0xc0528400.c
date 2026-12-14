// 功能：校验 GPT 分区表头：分配缓冲区读取指定 LBA，检查 GPT 签名与 CRC32，比对 primary/backup 头信息并返回有效头部数据。
// 名称：is_gpt_valid.part.0
// 地址：0xc0528400
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
is_gpt_valid_part_0(int *param_1,undefined4 param_2,int param_3,int param_4,int *param_5,
                   int *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;

  iVar3 = *(int *)(*(int *)(*param_1 + 0x48) + 0x20c);
  if ((iVar3 == 0) || (uVar6 = *(uint *)(iVar3 + 0x314), uVar6 == 0)) {
    uVar6 = 0x200;
    uVar9 = kmem_cache_alloc(_DAT_c08424b8,0x24000c0);
  }
  else {
    uVar9 = __kmalloc(uVar6,0x24000c0);
  }
  piVar5 = (int *)uVar9;
  if (piVar5 == (int *)0x0) {
    *param_5 = 0;
  }
  else {
    uVar1 = read_lba(param_1,(int)((ulonglong)uVar9 >> 0x20),param_3,param_4,piVar5,uVar6);
    if ((uVar6 <= uVar1) &&
       (iVar3 = *piVar5, iVar4 = piVar5[1], *param_5 = (int)piVar5,
       iVar4 == 0x54524150 && iVar3 == 0x20494645)) {
      iVar4 = *param_1;
      uVar6 = 0x200;
      iVar3 = *(int *)(*(int *)(iVar4 + 0x48) + 0x20c);
      if ((iVar3 != 0) && (uVar6 = *(uint *)(iVar3 + 0x314), uVar6 == 0)) {
        uVar6 = 0x200;
      }
      if ((uint)piVar5[3] <= uVar6 && 0x5b < (uint)piVar5[3]) {
        uVar1 = piVar5[4];
        piVar5[4] = 0;
        uVar6 = crc32_le(0xffffffff,piVar5);
        if ((uVar1 == ~uVar6) && (piVar5[4] = uVar1, param_4 == piVar5[7] && param_3 == piVar5[6]))
        {
          uVar9 = last_lba(iVar4);
          uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
          uVar1 = piVar5[0xb];
          bVar7 = uVar1 <= uVar6;
          if (uVar6 == uVar1) {
            bVar7 = (uint)piVar5[10] <= (uint)uVar9;
          }
          if (bVar7) {
            uVar2 = piVar5[0xd];
            bVar7 = uVar1 <= uVar2;
            if (uVar2 == uVar1) {
              bVar7 = (uint)piVar5[10] <= (uint)piVar5[0xc];
            }
            bVar8 = uVar2 <= uVar6;
            if (uVar6 == uVar2) {
              bVar8 = (uint)piVar5[0xc] <= (uint)uVar9;
            }
            if ((bVar8 && bVar7) && (piVar5[0x15] == 0x80)) {
              uVar1 = (uint)piVar5[0x14] >> 0x19;
              uVar6 = piVar5[0x14] * 0x80;
              bVar7 = uVar1 == 0;
              if (uVar1 == 0) {
                bVar7 = uVar6 < 0x400001;
              }
              if (bVar7) {
                if (uVar6 == 0) {
                  *param_6 = 0;
                  piVar5 = (int *)*param_5;
                }
                else {
                  uVar9 = __kmalloc(uVar6,0x24000c0);
                  iVar3 = (int)uVar9;
                  if (iVar3 == 0) {
                    *param_6 = 0;
                    piVar5 = (int *)*param_5;
                  }
                  else {
                    uVar1 = read_lba(param_1,(int)((ulonglong)uVar9 >> 0x20),piVar5[0x12],
                                     piVar5[0x13],iVar3,uVar6);
                    if (uVar6 <= uVar1) {
                      *param_6 = iVar3;
                      uVar6 = crc32_le(0xffffffff,iVar3,uVar6);
                      if (~uVar6 == *(uint *)(*param_5 + 0x58)) {
                        return 1;
                      }
                    }
                    kfree(iVar3);
                    *param_6 = 0;
                    piVar5 = (int *)*param_5;
                  }
                }
              }
            }
          }
        }
      }
    }
    kfree(piVar5);
    *param_5 = 0;
  }
  return 0;
}
