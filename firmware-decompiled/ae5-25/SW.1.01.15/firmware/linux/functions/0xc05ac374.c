// 功能：MTD 块转换工作线程：循环从请求队列取出请求，按方向读取 MTD 数据到请求缓冲或把请求数据写入 MTD，处理缓存一致性并完成请求，使用互斥锁串行访问设备。
// 名称：mtd_blktrans_work
// 地址：0xc05ac374
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mtd_blktrans_work(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  uint uStack_48;
  uint uStack_44;
  int iStack_38;

  iVar2 = *(int *)(param_1 + -0x40);
  iVar14 = param_1 + -0x40;
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  disableIRQinterrupts();
  iVar4 = param_1 + -0x30;
  iVar10 = 0;
LAB_c05ac3a2:
  *(undefined1 *)(param_1 + -0x20) = 0;
  if (iVar10 == 0) goto LAB_c05ac4b4;
  do {
    enableIRQinterrupts();
    mutex_lock(iVar4);
    uStack_48 = *(uint *)(iVar10 + 0x38);
    uStack_44 = *(uint *)(iVar10 + 0x3c);
    iVar6 = *(int *)(param_1 + -0x40);
    iVar15 = *(int *)(iVar10 + 0x40);
    uVar1 = *(uint *)(iVar6 + 0x10);
    uVar7 = uStack_44 << 9 | uStack_48 >> 0x17;
    uVar7 = (uStack_48 << 9) >> (uVar1 & 0xff) | uVar7 << (0x20 - uVar1 & 0xff) |
            uVar7 >> (uVar1 - 0x20 & 0xff);
    if (iVar15 == 0) {
      iVar13 = 0;
      iStack_38 = 0;
    }
    else {
      uVar12 = *(uint *)(iVar15 + 0x20);
      if (uVar12 == 0) {
        iVar13 = 0;
        iStack_38 = 0;
      }
      else if ((*(uint *)(iVar15 + 0xc) >> 0x1d) - 2 < 2) {
        iVar13 = (int)uVar12 >> (uVar1 & 0xff);
        iStack_38 = 0;
      }
      else {
        iVar5 = *(int *)(iVar15 + 0x24) * 0xc;
        iVar11 = *(int *)(iVar15 + 0x58) + iVar5;
        uVar16 = *(int *)(iVar11 + 4) - *(int *)(iVar15 + 0x28);
        if (uVar16 <= uVar12) {
          uVar12 = uVar16;
        }
        iVar13 = (int)uVar12 >> (uVar1 & 0xff);
        iStack_38 = *(int *)(iVar11 + 8) + *(int *)(iVar15 + 0x28) +
                    (*(int *)(*(int *)(iVar15 + 0x58) + iVar5) - _DAT_c08424f8 >> 5) * 0x1000 +
                    0x7f000000;
      }
    }
    if (*(int *)(iVar10 + 0x24) == 1) {
      uVar1 = *(uint *)(iVar10 + 0x2c) >> 0x1d;
      if (uVar1 == 5) {
        uVar9 = (**(code **)(iVar6 + 0x28))(iVar14);
      }
      else {
        if ((iVar15 != 0) && (uVar12 = *(uint *)(iVar15 + 0x20), uVar12 != 0)) {
          if ((*(uint *)(iVar15 + 0xc) >> 0x1d) - 2 < 2) {
            bVar17 = CARRY4(uStack_48,(int)uVar12 >> 9);
            uStack_48 = uStack_48 + ((int)uVar12 >> 9);
            uStack_44 = uStack_44 + bVar17;
          }
          else {
            uVar16 = *(int *)(*(int *)(iVar15 + 0x24) * 0xc + *(int *)(iVar15 + 0x58) + 4) -
                     *(int *)(iVar15 + 0x28);
            if (uVar12 <= uVar16) {
              uVar16 = uVar12;
            }
            bVar17 = CARRY4(uStack_48,(int)uVar16 >> 9);
            uStack_48 = uStack_48 + ((int)uVar16 >> 9);
            uStack_44 = uStack_44 + bVar17;
          }
        }
        uVar12 = *(uint *)(*(int *)(iVar10 + 0x6c) + 0x4c);
        bVar17 = uStack_44 <= uVar12;
        if (uVar12 == uStack_44) {
          bVar17 = uStack_48 <= *(uint *)(*(int *)(iVar10 + 0x6c) + 0x48);
        }
        if (!bVar17) goto LAB_c05ac496;
        if (uVar1 == 2) {
          uVar9 = (**(code **)(iVar6 + 0x1c))(iVar14,uVar7,iVar13);
        }
        else if (uVar1 == 0) {
          if (iVar13 != 0) {
            uVar1 = uVar7;
            do {
              uVar12 = uVar1 + 1;
              iVar15 = (**(code **)(iVar6 + 0x14))(iVar14,uVar1,iStack_38);
              if (iVar15 != 0) goto LAB_c05ac496;
              iStack_38 = iStack_38 + *(int *)(iVar6 + 0xc);
              uVar1 = uVar12;
            } while (iVar13 + uVar7 != uVar12);
          }
          uVar9 = 0;
          rq_flush_dcache_pages(iVar10);
        }
        else {
          if (*(int *)(iVar6 + 0x18) == 0) goto LAB_c05ac496;
          rq_flush_dcache_pages(iVar10);
          if (iVar13 != 0) {
            uVar1 = uVar7;
            do {
              uVar12 = uVar1 + 1;
              iVar15 = (**(code **)(iVar6 + 0x18))(iVar14,uVar1,iStack_38);
              if (iVar15 != 0) goto LAB_c05ac496;
              iStack_38 = iStack_38 + *(int *)(iVar6 + 0xc);
              uVar1 = uVar12;
            } while (uVar12 != iVar13 + uVar7);
          }
          uVar9 = 0;
        }
      }
    }
    else {
LAB_c05ac496:
      uVar9 = 0xfffffffb;
    }
    mutex_unlock(iVar4);
    disableIRQinterrupts();
    iVar6 = __blk_end_request_cur(iVar10,uVar9);
    if (iVar6 != 0) goto LAB_c05ac3a2;
    *(undefined1 *)(param_1 + -0x20) = 0;
LAB_c05ac4b4:
    bVar8 = 0;
    while (iVar10 = blk_fetch_request(uVar3), iVar10 == 0) {
      bVar8 = (bVar8 ^ 1) & 1;
      if (*(int *)(iVar2 + 0x20) == 0) {
        bVar8 = 0;
      }
      if (bVar8 == 0) {
        enableIRQinterrupts();
        return;
      }
      enableIRQinterrupts();
      mutex_lock(iVar4);
      (**(code **)(iVar2 + 0x20))(iVar14);
      mutex_unlock(iVar4);
      disableIRQinterrupts();
      bVar8 = *(byte *)(param_1 + -0x20);
      *(undefined1 *)(param_1 + -0x20) = 0;
      bVar8 = bVar8 ^ 1;
    }
  } while( true );
}
