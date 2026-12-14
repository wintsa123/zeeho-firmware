// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_value_type、sqlite3_value_text、sqlite3_value_bytes、FUN_0002c2d0、sqlite3_user_data，操作全局量 PTR_s__0007fff0_8_00098314、UNK_000858a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00030f10
// 地址：0x30f10
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00030f10(undefined4 param_1,int param_2,undefined4 *param_3)

{
  longlong lVar1;
  int iVar2;
  void *__s1;
  undefined **ppuVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  undefined **ppuVar12;
  undefined **ppuVar13;
  byte *local_38;
  byte *local_34;
  char *local_2c;

  iVar2 = sqlite3_value_type(*param_3);
  if ((iVar2 == 5) || (__s1 = (void *)sqlite3_value_text(*param_3), __s1 == (void *)0x0)) {
    return;
  }
  iVar2 = sqlite3_value_bytes(*param_3);
  if (param_2 == 1) {
    local_34 = (byte *)0x0;
    ppuVar3 = &PTR_s__0007fff0_8_00098314;
    ppuVar13 = (undefined **)&UNK_000858a4;
    local_2c = (char *)0x1;
  }
  else {
    local_34 = (byte *)sqlite3_value_text(param_3[1]);
    if (local_34 == (byte *)0x0) {
      return;
    }
    if (*local_34 == 0) goto LAB_0003109a;
    pbVar8 = local_34;
    uVar11 = (uint)*local_34;
    iVar5 = 0;
    do {
      while( true ) {
        iVar6 = iVar5;
        pbVar7 = pbVar8 + 1;
        uVar10 = (uint)pbVar8[1];
        pbVar8 = pbVar7;
        if ((0xbf < uVar11) && ((uVar10 & 0xc0) == 0x80)) break;
        uVar11 = uVar10;
        iVar5 = iVar6 + 1;
        if (uVar10 == 0) goto LAB_00030f8e;
      }
      do {
        pbVar8 = pbVar8 + 1;
        uVar11 = (uint)*pbVar8;
        pbVar7 = (byte *)(uVar11 & 0xc0);
      } while (pbVar7 == (byte *)0x80);
      iVar5 = iVar6 + 1;
    } while (uVar11 != 0);
LAB_00030f8e:
    lVar1 = (longlong)(iVar6 + 1) * 5;
    ppuVar3 = (undefined **)FUN_0002c2d0(param_1,pbVar7,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
    if (ppuVar3 == (undefined **)0x0) {
      return;
    }
    ppuVar13 = ppuVar3 + iVar6 + 1;
    if (*local_34 == 0) goto LAB_0003109a;
    ppuVar12 = ppuVar3 + -1;
    pcVar4 = (char *)((int)ppuVar13 + -1);
    pbVar8 = local_34;
    do {
      ppuVar12 = ppuVar12 + 1;
      *ppuVar12 = pbVar8;
      pbVar7 = pbVar8 + 1;
      if ((*pbVar8 < 0xc0) || ((pbVar8[1] & 0xc0) != 0x80)) {
        cVar9 = '\x01';
        pbVar8 = pbVar7;
      }
      else {
        do {
          pbVar7 = pbVar7 + 1;
        } while ((*pbVar7 & 0xc0) == 0x80);
        cVar9 = (char)pbVar7 - (char)pbVar8;
        pbVar8 = pbVar7;
      }
      pcVar4 = pcVar4 + 1;
      *pcVar4 = cVar9;
      local_2c = pcVar4 + (1 - (int)ppuVar13);
    } while (*pbVar8 != 0);
  }
  iVar5 = sqlite3_user_data(param_1);
  if (iVar5 << 0x1f < 0) {
    if (0 < iVar2) {
      do {
        pbVar8 = (byte *)((int)ppuVar13 + -1);
        ppuVar12 = ppuVar3;
        while( true ) {
          pbVar8 = pbVar8 + 1;
          uVar11 = (uint)*pbVar8;
          if (((int)uVar11 <= iVar2) && (iVar6 = memcmp(__s1,*ppuVar12,uVar11), iVar6 == 0)) break;
          ppuVar12 = ppuVar12 + 1;
          if (pbVar8 == (byte *)((char *)((int)ppuVar13 + (int)local_2c) + -1)) {
            if (iVar5 << 0x1e < 0) goto LAB_00031058;
            goto LAB_00031090;
          }
        }
        iVar2 = iVar2 - uVar11;
        __s1 = (void *)((int)__s1 + uVar11);
      } while (0 < iVar2);
    }
  }
  else if ((iVar5 << 0x1e < 0) && (0 < iVar2)) {
LAB_00031058:
    local_2c = (char *)((int)ppuVar13 + (int)local_2c);
    local_38 = (byte *)((int)ppuVar13 + -1);
    iVar5 = iVar2;
    while( true ) {
      pbVar8 = local_38;
      ppuVar13 = ppuVar3;
      while( true ) {
        pbVar8 = pbVar8 + 1;
        uVar11 = (uint)*pbVar8;
        iVar2 = iVar5 - uVar11;
        if (((int)uVar11 <= iVar5) &&
           (iVar6 = memcmp((void *)((int)__s1 + iVar2),*ppuVar13,uVar11), iVar6 == 0)) break;
        ppuVar13 = ppuVar13 + 1;
        if (pbVar8 == (byte *)(local_2c + -1)) {
          iVar2 = iVar5;
          goto LAB_00031090;
        }
      }
      if (iVar2 < 1) break;
      iVar5 = iVar2;
    }
  }
LAB_00031090:
  if (local_34 != (byte *)0x0) {
    sqlite3_free(ppuVar3);
  }
LAB_0003109a:
  sqlite3_result_text(param_1,__s1,iVar2,0xffffffff);
  return;
}
