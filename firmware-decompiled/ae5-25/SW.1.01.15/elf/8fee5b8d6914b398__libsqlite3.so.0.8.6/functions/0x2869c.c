// 功能：实现 sqlite3_initialize：初始化、分配或创建对象并建立所需关联；调用 FUN_0001b804、sqlite3_mutex_enter、sqlite3_config、sqlite3_mutex_leave、memset，操作全局量 DAT_000993dc、DAT_000992fc，根据条件分支处理，包含循环遍历。
// 名称：sqlite3_initialize
// 地址：0x2869c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_initialize(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 in_r3;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;

  iVar7 = 0;
  if ((DAT_000993dc != 0) || (iVar7 = FUN_0001b804(), iVar7 != 0)) {
    return iVar7;
  }
  if (DAT_000992fc == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_00099348)(2);
  }
  sqlite3_mutex_enter(uVar1);
  DAT_000993e4 = 1;
  if (DAT_000993e8 == 0) {
    if (DAT_00099320 == 0) {
      sqlite3_config(4,&PTR_LAB_00034908_1_000982c0,1,0,in_r3);
    }
    DAT_0009a1d8._4_4_ = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_0009a1e0._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_0009a1e0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_0009a1e8._0_4_ = (undefined4 *)0x0;
    DAT_0009a1d8._0_4_ = 0;
    DAT_0009a1f0._0_4_ = 0;
    uVar2 = 0;
    DAT_0009a1e8._4_4_ = DAT_0009a1d8._4_4_;
    DAT_0009a1f0._4_4_ = DAT_0009a1d8._4_4_;
    if (DAT_000992fc != 0) {
      uVar2 = (*DAT_00099348)(3);
    }
    puVar3 = DAT_000993b8;
    DAT_0009a1d8._0_4_ = uVar2;
    if (((DAT_000993b8 == (undefined4 *)0x0) || ((int)DAT_000993bc < 100)) || (DAT_000993c0 < 1)) {
      DAT_0009a1e8._0_4_ = (undefined4 *)0x0;
      DAT_000993b8 = (undefined4 *)0x0;
      DAT_000993bc = 0;
      DAT_000993c0 = 0;
    }
    else {
      uVar8 = DAT_000993bc & 0xfffffff8;
      DAT_0009a1e8._4_4_ = DAT_000993b8;
      DAT_0009a1f0._0_4_ = DAT_000993c0;
      DAT_000993bc = uVar8;
      if (DAT_000993c0 != 1) {
        iVar5 = DAT_000993c0 + -1;
        iVar7 = 0;
        puVar4 = DAT_000993b8;
        do {
          iVar7 = iVar7 + 1;
          *puVar4 = (undefined4 *)((int)puVar4 + uVar8);
          puVar4 = (undefined4 *)((int)puVar4 + uVar8);
        } while (iVar7 != iVar5);
        puVar3 = (undefined4 *)(uVar8 * iVar7 + (int)puVar3);
      }
      DAT_0009a1e8._0_4_ = puVar3 + 1;
      *puVar3 = 0;
    }
    if (((DAT_000993c4 == (undefined4 *)0x0) || ((int)DAT_000993c8 < 0x200)) || (DAT_000993cc < 1))
    {
      DAT_000993c4 = (undefined4 *)0x0;
      DAT_000993c8 = 0;
    }
    iVar7 = (*DAT_00099334)(DAT_0009933c);
    if (iVar7 != 0) {
      DAT_0009a1d8._4_4_ = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      DAT_0009a1e0._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      DAT_0009a1e0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      DAT_0009a1e8._0_4_ = (undefined4 *)0x0;
      DAT_0009a1d8._0_4_ = 0;
      DAT_0009a1f0._0_4_ = 0;
      DAT_0009a1e8._4_4_ = DAT_0009a1d8._4_4_;
      DAT_0009a1f0._4_4_ = DAT_0009a1d8._4_4_;
      sqlite3_mutex_leave(uVar1);
      return iVar7;
    }
  }
  DAT_000993e8 = 1;
  if (((DAT_000993f4 == 0) && (DAT_000992fc != 0)) &&
     (DAT_000993f4 = (*DAT_00099348)(), DAT_000992fc != 0 && DAT_000993f4 == 0)) {
    sqlite3_mutex_leave(uVar1);
    return 7;
  }
  DAT_000993f0 = DAT_000993f0 + 1;
  sqlite3_mutex_leave(uVar1);
  sqlite3_mutex_enter(DAT_000993f4);
  iVar7 = 0;
  if (DAT_000993dc != 0 || DAT_000993e0 != 0) goto LAB_00028718;
  DAT_000993e0 = 1;
  memset(&DAT_0009a118,0,0x5c);
  FUN_0001a960(&DAT_00099690,3);
  FUN_0001a960(&DAT_000996e4,8);
  FUN_0001a960(&DAT_000997c4,0x3b);
  if (DAT_000993ec == 0) {
    if (DAT_0009936c == (code *)0x0) {
      sqlite3_config(0x12,&DAT_000982e0);
    }
    iVar7 = (*DAT_0009936c)(DAT_00099368);
    if (iVar7 == 0) goto LAB_00028872;
  }
  else {
LAB_00028872:
    DAT_000993ec = 1;
    iVar7 = sqlite3_malloc(10);
    if (iVar7 == 0) {
      iVar7 = 7;
    }
    else {
      sqlite3_free();
      iVar7 = sqlite3_os_init();
      puVar3 = DAT_000993c4;
      if (iVar7 == 0) {
        if (DAT_0009a1a8 != 0) {
          DAT_0009a1cc = 0;
          DAT_0009a1d4 = DAT_0009a1cc;
          if (DAT_000993c4 == (undefined4 *)0x0) {
            DAT_0009a1bc = 1;
            DAT_0009a1c4 = (undefined4 *)0x0;
            DAT_0009a1b4 = 0;
            DAT_0009a1b8 = 0;
            DAT_0009a1c0 = (undefined4 *)0x0;
            DAT_0009a1d0 = 0;
          }
          else {
            uVar8 = DAT_000993c8 & 0xfffffff8;
            DAT_0009a1d0 = DAT_000993cc;
            DAT_0009a1b8 = DAT_000993cc;
            DAT_0009a1b4 = uVar8;
            if (DAT_000993cc < 0x5b) {
              DAT_0009a1c0 = DAT_000993c4;
              DAT_0009a1bc = DAT_000993cc / 10 + 1;
              if (DAT_000993cc == 0) {
                DAT_0009a1c4 = DAT_000993c4;
                goto LAB_0002895c;
              }
            }
            else {
              DAT_0009a1bc = 10;
            }
            DAT_0009a1c0 = DAT_000993c4;
            iVar9 = DAT_000993cc + -1;
            puVar4 = (undefined4 *)0x0;
            iVar5 = iVar9;
            puVar6 = DAT_000993c4;
            do {
              *puVar6 = puVar4;
              bVar10 = iVar5 != 0;
              puVar4 = puVar6;
              iVar5 = iVar5 + -1;
              puVar6 = (undefined4 *)((int)puVar6 + uVar8);
            } while (bVar10);
            iVar5 = iVar9 * uVar8 + uVar8;
            DAT_0009a1cc = (iVar5 - uVar8) + (int)puVar3;
            DAT_0009a1c4 = (undefined4 *)(iVar5 + (int)puVar3);
          }
        }
LAB_0002895c:
        DAT_000993dc = 1;
      }
    }
  }
  DAT_000993e0 = 0;
LAB_00028718:
  sqlite3_mutex_leave(DAT_000993f4);
  sqlite3_mutex_enter(uVar1);
  DAT_000993f0 = DAT_000993f0 + -1;
  if (DAT_000993f0 < 1) {
    sqlite3_mutex_free(DAT_000993f4);
    DAT_000993f4 = 0;
  }
  sqlite3_mutex_leave(uVar1);
  return iVar7;
}
