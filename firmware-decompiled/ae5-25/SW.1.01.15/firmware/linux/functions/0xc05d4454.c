// 功能：USB 端点 1 的中断/传输处理：获取控制器锁后根据端点状态处理 IN/OUT 传输完成、数据拷贝与状态切换，调用 sp_udc_done 报告请求并处理长短包。
// 名称：ep1_handle
// 地址：0xc05d4454
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d4a9c) */
/* WARNING: Removing unreachable block (ram,0xc05d4a88) */
/* WARNING: Removing unreachable block (ram,0xc05d4a16) */
/* WARNING: Removing unreachable block (ram,0xc05d4aec) */
/* WARNING: Removing unreachable block (ram,0xc05d456e) */
/* WARNING: Removing unreachable block (ram,0xc05d46ec) */
/* WARNING: Removing unreachable block (ram,0xc05d4da2) */
/* WARNING: Removing unreachable block (ram,0xc05d4cc6) */
/* WARNING: Removing unreachable block (ram,0xc05d4c8c) */
/* WARNING: Removing unreachable block (ram,0xc05d4cbc) */
/* WARNING: Removing unreachable block (ram,0xc05d4ca8) */
/* WARNING: Removing unreachable block (ram,0xc05d4cb0) */
/* WARNING: Removing unreachable block (ram,0xc05d4d64) */
/* WARNING: Removing unreachable block (ram,0xc05d4d74) */
/* WARNING: Removing unreachable block (ram,0xc05d4d56) */
/* WARNING: Removing unreachable block (ram,0xc05d4d28) */
/* WARNING: Removing unreachable block (ram,0xc05d4b58) */
/* WARNING: Removing unreachable block (ram,0xc05d4aa6) */
/* WARNING: Removing unreachable block (ram,0xc05d4db4) */
/* WARNING: Removing unreachable block (ram,0xc05d4ac2) */
/* WARNING: Removing unreachable block (ram,0xc05d4c28) */
/* WARNING: Removing unreachable block (ram,0xc05d4cf0) */
/* WARNING: Removing unreachable block (ram,0xc05d4d98) */
/* WARNING: Removing unreachable block (ram,0xc05d4d02) */
/* WARNING: Removing unreachable block (ram,0xc05d45aa) */
/* WARNING: Removing unreachable block (ram,0xc05d4822) */
/* WARNING: Removing unreachable block (ram,0xc05d4d46) */
/* WARNING: Removing unreachable block (ram,0xc05d4c38) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ep1_handle(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int extraout_r1;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;

  if (_DAT_c084a75c == 0) {
    bVar1 = false;
    do {
      iVar3 = down_trylock(&DAT_c084a760);
      puVar2 = DAT_c0829c44;
      if (iVar3 != 0) {
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0x56] = 0;
        return;
      }
      if ((undefined4 **)DAT_c0829c44 == &DAT_c0829c44) {
        up(&DAT_c084a760);
        return;
      }
      DataSynchronizationBarrier(0xf);
      if (((uint)(DAT_c0829c44 != (undefined4 *)0x0) & ~_DAT_c084a708[0x4f]) == 0) {
LAB_c05d44ac:
        up(&DAT_c084a760);
        if (!bVar1) {
          return;
        }
      }
      else {
        if (_DAT_c084a71c != 0) {
          DataSynchronizationBarrier(0xf);
          DataSynchronizationBarrier(0xe);
          _DAT_c084a708[0xc1] = _DAT_c084a708[0xc1] & 0xffffffbf;
LAB_c05d4518:
          do {
            puVar5 = _DAT_c084a708;
            DataSynchronizationBarrier(0xe);
            _DAT_c084a708[0xc0] = 0x400;
            puVar6 = _DAT_c084a708;
            DataSynchronizationBarrier(0xf);
            if ((int)(puVar5[0x4f] << 0x1f) < 0) {
              DataSynchronizationBarrier(0xf);
              if (-1 < (int)(_DAT_c084a708[0x4f] << 0x1f)) {
                DataSynchronizationBarrier(0xf);
                if ((_DAT_c084a708[0x4e] & 4) == 0) {
                  uVar8 = _DAT_c084a708[0x51];
                  DataSynchronizationBarrier(0xf);
                }
                else {
                  uVar8 = _DAT_c084a708[0x50];
                  DataSynchronizationBarrier(0xf);
                }
                if ((uVar8 & 0x3ff) == 0) goto LAB_c05d4518;
              }
              DataSynchronizationBarrier(0xf);
              DataSynchronizationBarrier(0xe);
              _DAT_c084a708[0xc1] = _DAT_c084a708[0xc1] | 0x40;
              goto LAB_c05d459e;
            }
            DataSynchronizationBarrier(0xf);
            iVar3 = puVar2[0xe];
            uVar8 = puVar2[3] - iVar3;
            iVar9 = puVar2[2];
            if (0x3f < uVar8) {
              uVar8 = 0x40;
            }
            DataSynchronizationBarrier(0xe);
            _DAT_c084a708[0x53] = 0xf;
            puVar5 = (uint *)(iVar9 + iVar3);
            uVar4 = uVar8;
            puVar11 = _DAT_c084a708;
            while (_DAT_c084a708 = puVar11, 3 < uVar4) {
              uVar12 = uVar4 >> 2;
              if (7 < uVar12) {
                uVar12 = 8;
              }
              puVar11 = puVar5;
              puVar10 = puVar5;
              switch(uVar12) {
              case 8:
                puVar10 = puVar5 + 1;
                puVar6[0x52] = *puVar5;
              case 7:
                puVar11 = puVar10 + 1;
                puVar6[0x52] = *puVar10;
              case 6:
                puVar5 = puVar11 + 1;
                puVar6[0x52] = *puVar11;
              case 5:
                puVar11 = puVar5 + 1;
                puVar6[0x52] = *puVar5;
              case 4:
                puVar5 = puVar11 + 1;
                puVar6[0x52] = *puVar11;
              case 3:
                puVar11 = puVar5 + 1;
                puVar6[0x52] = *puVar5;
              case 2:
                puVar5 = puVar11 + 1;
                puVar6[0x52] = *puVar11;
              default:
                uVar4 = uVar4 + uVar12 * -4;
                puVar6[0x52] = *puVar5;
                puVar5 = puVar5 + 1;
                puVar11 = _DAT_c084a708;
              }
            }
            if (uVar4 != 0) {
              DataSynchronizationBarrier(0xe);
              puVar11[0x53] = (1 << (uVar4 & 0xff)) - 1;
              puVar11[0x52] = *puVar5;
              puVar6 = puVar11;
            }
            DataSynchronizationBarrier(0xf);
            DataSynchronizationBarrier(0xe);
            _DAT_c084a708[0x4d] = puVar6[0x4d] | 0x10;
            puVar2[0xe] = puVar2[0xe] + uVar8;
            if ((uVar8 != 0x40) ||
               ((puVar2[3] == puVar2[0xe] &&
                (-1 < (int)((uint)*(byte *)((int)puVar2 + 0x22) << 0x1e))))) {
              bVar1 = true;
              sp_udc_done(&DAT_c0829c44,puVar2,0);
              goto LAB_c05d46cc;
            }
            DataSynchronizationBarrier(0xf);
            if ((int)(_DAT_c084a708[0x4e] << 0x1d) < 0) {
              uVar8 = _DAT_c084a708[0x50];
              DataSynchronizationBarrier(0xf);
            }
            else {
              uVar8 = _DAT_c084a708[0x51];
              DataSynchronizationBarrier(0xf);
            }
          } while ((uVar8 & 0x3ff) == 0);
          bVar1 = false;
LAB_c05d46cc:
          DataSynchronizationBarrier(0xf);
          DataSynchronizationBarrier(0xe);
          _DAT_c084a708[0xc1] = _DAT_c084a708[0xc1] | 0x40;
          goto LAB_c05d44ac;
        }
        if (_DAT_c084a75c != 0) {
LAB_c05d459e:
          up(&DAT_c084a760);
          return;
        }
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0xc1] = _DAT_c084a708[0xc1] & 0xffffffbf;
        iVar3 = _DAT_c084a76c;
        if (puVar2[0xe] != 0) goto LAB_c05d4916;
        iVar9 = puVar2[3];
        __aeabi_uidivmod(iVar9,_DAT_c084a76c);
        _DAT_c084a75c = iVar9 - extraout_r1;
        if (iVar3 == _DAT_c084a75c) {
          _DAT_c084a75c = 0;
          goto LAB_c05d4916;
        }
        if (_DAT_c084a75c == 0) goto LAB_c05d4916;
        if (puVar2[4] == -1) {
          iVar3 = *(int *)(DAT_c0829c54 + 0x418);
          if (iVar3 == 0) {
            puVar7 = &DAT_c0805024;
          }
          else {
            puVar7 = *(undefined4 **)(iVar3 + 0xf0);
            if (puVar7 == (undefined4 *)0x0) {
              puVar7 = &DAT_c0805024;
            }
          }
          iVar9 = (*(code *)puVar7[4])
                            (iVar3,_DAT_c08424f8 + (puVar2[2] + 0x40000000 >> 0xc) * 0x20,
                             puVar2[2] & 0xfff,_DAT_c084a75c,1,0);
          iVar3 = _DAT_c084a75c;
          puVar2[4] = iVar9;
          uVar4 = iVar3 - puVar2[0xe];
          uVar12 = puVar2[0xe] + iVar9;
          uVar8 = uVar4;
          if (0xffff < uVar4) {
            uVar8 = 0x10000;
          }
        }
        else {
          uVar4 = _DAT_c084a75c - puVar2[0xe];
          uVar12 = puVar2[4] + puVar2[0xe];
          uVar8 = uVar4;
          if (0xffff < uVar4) {
            uVar8 = 0x10000;
          }
        }
        if (0x1000 < uVar4) {
          printk(&DAT_c07765cc,uVar8);
        }
        DataSynchronizationBarrier(0xe);
        *_DAT_c084a708 = uVar8 | 0x8000000;
        puVar5 = _DAT_c084a708;
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[1] = uVar12;
        puVar6 = _DAT_c084a708;
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *_DAT_c084a708 = *puVar5 | 0x80000000;
        DataSynchronizationBarrier(0xf);
        if ((int)*puVar6 < 0) {
          DataSynchronizationBarrier(0xf);
          DataSynchronizationBarrier(0xe);
          _DAT_c084a708[0xc1] = _DAT_c084a708[0xc1] | 0x8000;
          goto LAB_c05d459e;
        }
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0xc0] = 0x8000;
        puVar2[0xe] = puVar2[0xe] + uVar8;
        if (puVar2[4] != -1) {
          iVar3 = *(int *)(DAT_c0829c54 + 0x418);
          if (iVar3 == 0) {
            puVar7 = &DAT_c0805024;
          }
          else {
            puVar7 = *(undefined4 **)(iVar3 + 0xf0);
            if (puVar7 == (undefined4 *)0x0) {
              puVar7 = &DAT_c0805024;
            }
          }
          if ((code *)puVar7[5] != (code *)0x0) {
            (*(code *)puVar7[5])(iVar3,puVar2[4],_DAT_c084a75c,1,0);
          }
          puVar2[4] = 0xffffffff;
        }
        _DAT_c084a75c = 0;
        if ((puVar2[3] == puVar2[0xe]) && (-1 < (int)((uint)*(byte *)((int)puVar2 + 0x22) << 0x1e)))
        {
LAB_c05d49e8:
          bVar1 = true;
          sp_udc_done(&DAT_c0829c44,puVar2,0);
LAB_c05d49f6:
          DataSynchronizationBarrier(0xf);
          DataSynchronizationBarrier(0xe);
          _DAT_c084a708[0xc1] = _DAT_c084a708[0xc1] | 0x40;
          goto LAB_c05d44ac;
        }
        DataSynchronizationBarrier(0xf);
        if ((int)(_DAT_c084a708[0x4f] << 0x1f) < 0) {
          do {
            DataSynchronizationBarrier(0xf);
            if ((int)(_DAT_c084a708[0x4f] << 0x1f) < 0) {
              bVar1 = false;
              goto LAB_c05d49f6;
            }
LAB_c05d4916:
            while( true ) {
              puVar5 = _DAT_c084a708;
              DataSynchronizationBarrier(0xe);
              _DAT_c084a708[0xc0] = 0x400;
              puVar6 = _DAT_c084a708;
              DataSynchronizationBarrier(0xf);
              if (-1 < (int)(puVar5[0x4f] << 0x1f)) break;
              DataSynchronizationBarrier(0xf);
              if ((int)(_DAT_c084a708[0x4f] << 0x1f) < 0) goto LAB_c05d459e;
            }
            iVar3 = puVar2[0xe];
            uVar8 = puVar2[3] - iVar3;
            iVar9 = puVar2[2];
            if (0x3f < uVar8) {
              uVar8 = 0x40;
            }
            DataSynchronizationBarrier(0xe);
            _DAT_c084a708[0x53] = 0xf;
            puVar5 = (uint *)(iVar9 + iVar3);
            uVar4 = uVar8;
            puVar11 = _DAT_c084a708;
            while (_DAT_c084a708 = puVar11, 3 < uVar4) {
              uVar12 = uVar4 >> 2;
              if (7 < uVar12) {
                uVar12 = 8;
              }
              puVar11 = puVar5;
              puVar10 = puVar5;
              switch(uVar12) {
              case 8:
                puVar10 = puVar5 + 1;
                puVar6[0x52] = *puVar5;
              case 7:
                puVar11 = puVar10 + 1;
                puVar6[0x52] = *puVar10;
              case 6:
                puVar5 = puVar11 + 1;
                puVar6[0x52] = *puVar11;
              case 5:
                puVar11 = puVar5 + 1;
                puVar6[0x52] = *puVar5;
              case 4:
                puVar5 = puVar11 + 1;
                puVar6[0x52] = *puVar11;
              case 3:
                puVar11 = puVar5 + 1;
                puVar6[0x52] = *puVar5;
              case 2:
                puVar5 = puVar11 + 1;
                puVar6[0x52] = *puVar11;
              default:
                uVar4 = uVar4 + uVar12 * -4;
                puVar6[0x52] = *puVar5;
                puVar5 = puVar5 + 1;
                puVar11 = _DAT_c084a708;
              }
            }
            if (uVar4 != 0) {
              DataSynchronizationBarrier(0xe);
              puVar11[0x53] = (1 << (uVar4 & 0xff)) - 1;
              puVar11[0x52] = *puVar5;
              puVar6 = puVar11;
            }
            DataSynchronizationBarrier(0xf);
            DataSynchronizationBarrier(0xe);
            _DAT_c084a708[0x4d] = puVar6[0x4d] | 0x10;
            puVar2[0xe] = puVar2[0xe] + uVar8;
          } while ((uVar8 == 0x40) &&
                  ((puVar2[3] != puVar2[0xe] ||
                   ((int)((uint)*(byte *)((int)puVar2 + 0x22) << 0x1e) < 0))));
          goto LAB_c05d49e8;
        }
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0xc1] = _DAT_c084a708[0xc1] & 0xffffffbf;
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0xc0] = 0x400;
        puVar5 = _DAT_c084a708;
        iVar3 = puVar2[0xe];
        uVar8 = puVar2[3] - iVar3;
        iVar9 = puVar2[2];
        if (0x3f < uVar8) {
          uVar8 = 0x40;
        }
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0x53] = 0xf;
        puVar6 = (uint *)(iVar9 + iVar3);
        uVar4 = uVar8;
        puVar11 = _DAT_c084a708;
        while (_DAT_c084a708 = puVar11, 3 < uVar4) {
          uVar12 = uVar4 >> 2;
          if (7 < uVar12) {
            uVar12 = 8;
          }
          puVar11 = puVar6;
          puVar10 = puVar6;
          switch(uVar12) {
          case 8:
            puVar10 = puVar6 + 1;
            puVar5[0x52] = *puVar6;
          case 7:
            puVar11 = puVar10 + 1;
            puVar5[0x52] = *puVar10;
          case 6:
            puVar6 = puVar11 + 1;
            puVar5[0x52] = *puVar11;
          case 5:
            puVar11 = puVar6 + 1;
            puVar5[0x52] = *puVar6;
          case 4:
            puVar6 = puVar11 + 1;
            puVar5[0x52] = *puVar11;
          case 3:
            puVar11 = puVar6 + 1;
            puVar5[0x52] = *puVar6;
          case 2:
            puVar6 = puVar11 + 1;
            puVar5[0x52] = *puVar11;
          default:
            uVar4 = uVar4 + uVar12 * -4;
            puVar5[0x52] = *puVar6;
            puVar6 = puVar6 + 1;
            puVar11 = _DAT_c084a708;
          }
        }
        if (uVar4 != 0) {
          DataSynchronizationBarrier(0xe);
          puVar11[0x53] = (1 << (uVar4 & 0xff)) - 1;
          puVar11[0x52] = *puVar6;
          puVar5 = puVar11;
        }
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0x4d] = puVar5[0x4d] | 0x10;
        puVar2[0xe] = puVar2[0xe] + uVar8;
        sp_udc_done(&DAT_c0829c44,puVar2,0);
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        _DAT_c084a708[0xc1] = _DAT_c084a708[0xc1] | 0x40;
        up(&DAT_c084a760);
      }
      DataSynchronizationBarrier(0xf);
      bVar1 = true;
    } while (-1 < (int)(_DAT_c084a708[0x4f] << 0x1f));
  }
  return;
}
