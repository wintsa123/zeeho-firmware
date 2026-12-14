// 功能：处理 n_tty 回显缓冲：跳过 0xff 转义序列，逐字符经 do_output_char 输出，空间不足时停止并返回已处理数量
// 名称：__process_echoes
// 地址：0xc0554488
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __process_echoes(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  iVar7 = *(int *)(param_1 + 0x164);
  uVar3 = tty_write_room();
  uVar6 = *(uint *)(iVar7 + 0x2254);
  uVar4 = *(uint *)(iVar7 + 0x10);
  uVar8 = 0;
  if (((uVar6 ^ uVar4) & 0xfff) != 0) {
    uVar8 = uVar3;
LAB_c05544e6:
    do {
      cVar1 = *(char *)((uVar6 & 0xfff) + iVar7 + 0x1244);
      if (cVar1 == -1) {
        if (((*(uint *)(iVar7 + 0x10) ^ uVar6 + 1) & 0xfff) == 0) {
LAB_c0554668:
          *(uint *)(iVar7 + 0x2254) = uVar6;
          return uVar3 - uVar8;
        }
        bVar2 = *(byte *)((uVar6 + 1 & 0xfff) + iVar7 + 0x1244);
        if (bVar2 == 0x82) {
          if (((*(uint *)(iVar7 + 0x10) ^ uVar6 + 2) & 0xfff) == 0) goto LAB_c0554668;
          uVar4 = (uint)*(byte *)((uVar6 + 2 & 0xfff) + iVar7 + 0x1244);
          if (-1 < (int)(uVar4 << 0x18)) {
            uVar4 = uVar4 + *(int *)(iVar7 + 0x2250);
          }
          uVar4 = uVar4 & 7;
          if (uVar8 < 8 - uVar4) goto LAB_c055460e;
          iVar9 = 7 - uVar4;
          uVar8 = (uVar8 - 8) + uVar4;
          do {
            tty_put_char(param_1,8);
            iVar5 = *(int *)(iVar7 + 0x224c);
            iVar9 = iVar9 + -1;
            if (iVar5 != 0) {
              *(int *)(iVar7 + 0x224c) = iVar5 + -1;
            }
          } while (iVar9 != -1);
          uVar6 = uVar6 + 3;
        }
        else if (bVar2 < 0x83) {
          if (bVar2 == 0x80) {
            if (*(int *)(iVar7 + 0x224c) != 0) {
              *(int *)(iVar7 + 0x224c) = *(int *)(iVar7 + 0x224c) + -1;
            }
            uVar6 = uVar6 + 2;
          }
          else {
            if (bVar2 == 0x81) {
              uVar6 = uVar6 + 2;
              *(int *)(iVar7 + 0x2250) = *(int *)(iVar7 + 0x224c);
              uVar4 = *(uint *)(iVar7 + 0x10);
              if (((uVar6 ^ uVar4) & 0xfff) == 0) break;
              goto LAB_c05544e6;
            }
LAB_c05545d4:
            if ((int)uVar8 < 2) goto LAB_c055460e;
            tty_put_char(param_1,0x5e);
            uVar8 = uVar8 - 2;
            tty_put_char(param_1,bVar2 ^ 0x40);
            uVar6 = uVar6 + 2;
            *(int *)(iVar7 + 0x224c) = *(int *)(iVar7 + 0x224c) + 2;
          }
        }
        else {
          if (bVar2 != 0xff) goto LAB_c05545d4;
          if (uVar8 == 0) goto LAB_c0554662;
          tty_put_char(param_1,0xff);
          uVar8 = uVar8 - 1;
          uVar6 = uVar6 + 2;
          *(int *)(iVar7 + 0x224c) = *(int *)(iVar7 + 0x224c) + 1;
        }
      }
      else {
        iVar9 = *(int *)(param_1 + 0x74) << 0x1f;
        if (iVar9 < 0) {
          iVar9 = do_output_char(cVar1,param_1,uVar8,iVar9,param_4);
          if (iVar9 < 0) {
LAB_c055460e:
            uVar4 = *(uint *)(iVar7 + 0x10);
            uVar8 = uVar3 - uVar8;
            goto LAB_c0554614;
          }
          uVar8 = uVar8 - iVar9;
        }
        else {
          if (uVar8 == 0) {
LAB_c0554662:
            uVar4 = *(uint *)(iVar7 + 0x10);
            uVar8 = uVar3;
            goto LAB_c0554614;
          }
          uVar8 = uVar8 - 1;
          tty_put_char(param_1);
        }
        uVar6 = uVar6 + 1;
      }
      uVar4 = *(uint *)(iVar7 + 0x10);
    } while (((uVar6 ^ uVar4) & 0xfff) != 0);
    uVar8 = uVar3 - uVar8;
  }
LAB_c0554614:
  if (uVar6 < uVar4) {
    uVar4 = uVar4 - uVar6;
    do {
      if (uVar4 < 0xee0) break;
      if (*(char *)((uVar6 & 0xfff) + iVar7 + 0x1244) == -1) {
        if (*(char *)((uVar6 + 1 & 0xfff) + iVar7 + 0x1244) == -0x7e) {
          uVar6 = uVar6 + 3;
        }
        else {
          uVar6 = uVar6 + 2;
        }
      }
      else {
        uVar6 = uVar6 + 1;
      }
      uVar4 = *(uint *)(iVar7 + 0x10) - uVar6;
    } while (uVar6 < *(uint *)(iVar7 + 0x10));
  }
  *(uint *)(iVar7 + 0x2254) = uVar6;
  return uVar8;
}
