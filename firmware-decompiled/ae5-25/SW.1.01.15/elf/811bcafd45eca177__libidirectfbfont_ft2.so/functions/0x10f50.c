// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FT_Get_Char_Index、pthread_mutex_unlock，操作全局量 DAT_000240cc、DAT_00012ea0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010f50
// 地址：0x10f50
// 组件：libidirectfbfont_ft2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00010f50(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;

  puVar7 = *(undefined4 **)(param_1 + 0x474);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000240cc);
  if (param_3 < 1) {
    iVar6 = 0;
  }
  else {
    iVar5 = 0;
    iVar1 = 1;
    do {
      while( true ) {
        iVar6 = iVar1;
        uVar4 = (uint)*(byte *)(param_2 + iVar5);
        if ((-1 < (int)(uVar4 << 0x18)) || (uVar4 < 0xc0)) break;
        if (uVar4 < 0xfe) {
          uVar8 = uVar4 & 0x3f;
          uVar9 = (uint)(byte)(&DAT_00012ea0)[uVar8];
          uVar4 = uVar4 & 0x7c >> uVar9;
          if (uVar9 == 1) break;
          pbVar2 = (byte *)(param_2 + iVar5);
          do {
            pbVar2 = pbVar2 + 1;
            uVar4 = *pbVar2 & 0x3f | uVar4 << 6;
            if ((*pbVar2 & 0xc0) != 0x80) {
              iVar5 = iVar5 + (uint)(byte)(&DAT_00012ea0)[uVar8];
              if (puVar7[1] == 0) goto LAB_00011000;
              goto LAB_00011060;
            }
          } while ((byte *)(param_2 + iVar5) + uVar9 + ~(uint)pbVar2 != (byte *)0x0);
          iVar5 = iVar5 + (uint)(byte)(&DAT_00012ea0)[uVar8];
          if (puVar7[1] != 0) goto LAB_00010f94;
          if (0xff < uVar4) goto LAB_00011044;
          goto LAB_00011006;
        }
        iVar5 = iVar5 + (uint)(byte)(&DAT_00012ea0)[uVar4 & 0x3f];
        if (puVar7[1] != 0) {
LAB_00011060:
          uVar4 = 0xffffffff;
          goto LAB_00010f94;
        }
LAB_00011000:
        uVar4 = 0xffffffff;
LAB_00011044:
        uVar3 = FT_Get_Char_Index(*puVar7,uVar4);
LAB_0001100c:
        *(undefined4 *)(param_4 + -4 + iVar6 * 4) = uVar3;
        iVar1 = iVar6 + 1;
        if (param_3 <= iVar5) goto LAB_0001101a;
      }
      iVar5 = iVar5 + 1;
      if (puVar7[1] == 0) {
LAB_00011006:
        uVar3 = puVar7[uVar4 + 4];
        goto LAB_0001100c;
      }
LAB_00010f94:
      *(uint *)(param_4 + -4 + iVar6 * 4) = uVar4;
      iVar1 = iVar6 + 1;
    } while (iVar5 < param_3);
  }
LAB_0001101a:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
  *param_5 = iVar6;
  return 0;
}
