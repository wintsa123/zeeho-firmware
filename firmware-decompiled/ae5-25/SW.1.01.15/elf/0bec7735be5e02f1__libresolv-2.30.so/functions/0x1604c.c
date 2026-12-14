// 功能：实现 inet_net_pton：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、__ctype_b_loc、__ctype_tolower_loc、__rawmemchr、__assert_fail，使用字符串 "0123456789abcdef"，并访问全局量 LAB_0001606e，根据条件分支处理。
// 名称：inet_net_pton
// 地址：0x1604c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int inet_net_pton(int __af,char *__cp,void *__buf,size_t __len)

{
  byte bVar1;
  ushort **ppuVar2;
  int iVar3;
  __int32_t **pp_Var4;
  undefined4 *puVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  byte *pbVar13;
  ushort *puVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_34;
  ushort *local_30;
  uint local_2c;

  if (__af != 2) {
    puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar5 = 0x61;
    return -1;
  }
  pbVar13 = (byte *)(__cp + 1);
  uVar8 = (uint)(byte)*__cp;
  if (uVar8 == 0x30) {
    if ((__cp[1] & 0xdfU) == 0x58) {
      uVar6 = (uint)(byte)__cp[2];
      local_34 = uVar6 & 0xffffff80;
      if ((__cp[2] & 0x80U) != 0) goto LAB_0001606e;
      ppuVar2 = __ctype_b_loc();
      local_30 = *ppuVar2;
      if ((local_30[uVar6] & 0x1000) != 0) {
        if (__len == 0) goto LAB_00016238;
        pp_Var4 = __ctype_tolower_loc();
        pbVar13 = (byte *)(__cp + 3);
        puVar9 = __buf;
        uVar8 = uVar6;
        local_2c = local_34;
        do {
          iVar12 = __rawmemchr("0123456789abcdef",(*pp_Var4)[uVar8]);
          uVar8 = iVar12 - 0x1ac6c;
          if (0xf < uVar8) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("n >= 0 && n <= 15","inet_net_pton.c",99,"inet_net_pton_ipv4");
          }
          if (local_34 == 0) {
            local_34 = 1;
            puVar10 = puVar9;
            local_2c = uVar8;
          }
          else {
            if (__len == 0) goto LAB_00016238;
            __len = __len - 1;
            local_2c = uVar8 | local_2c << 4;
            puVar10 = puVar9 + 1;
            *puVar9 = (char)local_2c;
            local_34 = 0;
            local_30 = *ppuVar2;
          }
          pbVar7 = pbVar13 + 1;
          uVar8 = (uint)*pbVar13;
          pbVar13 = pbVar7;
          puVar9 = puVar10;
        } while ((int)((uint)local_30[uVar8] << 0x13) < 0);
        if (local_34 == 0) {
          local_30 = (ushort *)__len;
        }
        else {
          local_30 = (ushort *)(__len - 1);
          if (__len == 0) goto LAB_00016238;
          *puVar10 = (char)(local_2c << 4);
          puVar10 = puVar10 + 1;
        }
LAB_000161e6:
        if (uVar8 == 0x2f) {
          uVar6 = (uint)*pbVar7;
          uVar8 = uVar6 & 0xffffff80;
          if ((*pbVar7 & 0x80) != 0) goto LAB_000160ca;
          ppuVar2 = __ctype_b_loc();
          puVar14 = *ppuVar2;
          if ((ushort)((ushort)(__buf < puVar10) & puVar14[uVar6] >> 0xb) == 0) goto LAB_000160ca;
          do {
            pbVar7 = pbVar7 + 1;
            iVar12 = __rawmemchr("0123456789abcdef",uVar6);
            if (9 < iVar12 - 0x1ac6cU) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("n >= 0 && n <= 9","inet_net_pton.c",0x96,"inet_net_pton_ipv4");
            }
            uVar6 = (uint)*pbVar7;
            uVar8 = uVar8 * 10 + (iVar12 - 0x1ac6cU);
            if ((int)(uVar6 << 0x18) < 0) goto LAB_000160ca;
          } while ((int)((uint)puVar14[uVar6] << 0x14) < 0);
          if (uVar6 != 0) goto LAB_000160ca;
          if (0x20 < (int)uVar8) goto LAB_00016238;
          uVar6 = ((int)puVar10 - (int)__buf) * 8;
        }
        else {
          if (uVar8 != 0 || __buf == puVar10) goto LAB_000160ca;
          bVar1 = *(byte *)__buf;
          if (bVar1 < 0xf0) {
            if (0xdf < bVar1) {
              uVar6 = ((int)puVar10 - (int)__buf) * 8;
              uVar8 = 4;
              goto LAB_00016216;
            }
            if (bVar1 < 0xc0) {
              if ((bVar1 & 0x80) == 0) {
                uVar8 = 8;
              }
              else {
                uVar8 = 0x10;
              }
            }
            else {
              uVar8 = 0x18;
            }
          }
          else {
            uVar8 = 0x20;
          }
          uVar6 = ((int)puVar10 - (int)__buf) * 8;
          if ((int)uVar8 < (int)uVar6) {
            uVar8 = uVar6;
          }
        }
LAB_00016216:
        if ((int)uVar8 <= (int)uVar6) {
          return uVar8;
        }
        if (local_30 != (ushort *)0x0) {
          puVar9 = puVar10;
          do {
            puVar11 = puVar9 + 1;
            *puVar9 = 0;
            if ((int)uVar8 <= ((int)puVar11 - (int)__buf) * 8) {
              return uVar8;
            }
            puVar9 = puVar11;
          } while (puVar11 != puVar10 + (int)local_30);
        }
LAB_00016238:
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar5 = 0x5a;
        return -1;
      }
    }
    else {
      ppuVar2 = __ctype_b_loc();
      local_30 = *ppuVar2;
    }
  }
  else {
    if ((int)(uVar8 << 0x18) < 0) goto LAB_000160ca;
LAB_0001606e:
    ppuVar2 = __ctype_b_loc();
    local_30 = *ppuVar2;
  }
  if ((int)((uint)local_30[uVar8] << 0x14) < 0) {
    puVar9 = __buf;
    while( true ) {
      iVar12 = 0;
      while( true ) {
        iVar3 = __rawmemchr("0123456789abcdef",uVar8);
        if (9 < iVar3 - 0x1ac6cU) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("n >= 0 && n <= 9","inet_net_pton.c",0x7b,"inet_net_pton_ipv4");
        }
        iVar12 = iVar12 * 10 + (iVar3 - 0x1ac6cU);
        if (0xff < iVar12) goto LAB_000160ca;
        pbVar7 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        if (((int)(uVar8 << 0x18) < 0) || (-1 < (int)((uint)(*ppuVar2)[uVar8] << 0x14))) break;
        pbVar13 = pbVar7;
      }
      local_30 = (ushort *)((int)__buf + ((__len - 1) - (int)puVar9));
      if (puVar9 == (undefined1 *)((int)__buf + __len)) goto LAB_00016238;
      *puVar9 = (char)iVar12;
      puVar10 = puVar9 + 1;
      if (uVar8 == 0x2f || uVar8 == 0) goto LAB_000161e6;
      if (uVar8 != 0x2e) break;
      uVar8 = (uint)*pbVar7;
      pbVar13 = pbVar13 + 2;
      if (((int)(uVar8 << 0x18) < 0) ||
         (puVar9 = puVar9 + 1, -1 < (int)((uint)(*ppuVar2)[uVar8] << 0x14))) break;
    }
  }
LAB_000160ca:
  puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar5 = 2;
  return -1;
}
