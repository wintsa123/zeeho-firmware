// 功能：处理控制台字体 ioctl：校验字体操作与尺寸，申请内存拷贝用户字体数据，切换/读取当前字体，回写字体信息并释放缓冲。
// 名称：con_font_op
// 地址：0xc0563b2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint con_font_op(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char extraout_r2;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  int extraout_r3;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint extraout_r12;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined1 uStack_21;

  switch(*param_2) {
  case 0:
    if (((*(char *)(param_1 + 0xdc) == '\0') && (iVar1 = param_2[5], iVar1 != 0)) &&
       (uVar8 = param_2[4], uVar8 < 0x201)) {
      uVar10 = param_2[3];
      if (uVar10 == 0) {
        if ((int)param_2[1] < 0) {
          uVar7 = (uint)&uStack_50 & 0xffffe000;
          uVar10 = 0x20;
          do {
            iVar11 = iVar1 + -1 + uVar10;
            uVar4 = 0;
            if (uVar8 != 0) {
              do {
                iVar2 = __get_user_1(iVar11,*(int *)(uVar7 + 8) + -1,param_3,uVar4);
                uVar4 = extraout_r3 + 1;
                iVar11 = iVar11 + 0x20;
                if (iVar2 != 0) {
                  return 0xfffffff2;
                }
                if (extraout_r2 != '\0') {
                  uStack_40 = param_2[2];
                  param_2[3] = uVar10;
                  if (0x1f < uStack_40 - 1) {
                    return 0xffffffea;
                  }
                  iVar11 = uVar8 * (uStack_40 + 7 >> 3) * 0x20;
                  if (0x10000 < iVar11) {
                    return 0xffffffe4;
                  }
                  goto LAB_c0563d54;
                }
                param_3 = 0;
                uVar7 = extraout_r12;
              } while (uVar4 < uVar8);
            }
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
      }
      else {
        uStack_40 = param_2[2];
        if ((uStack_40 - 1 < 0x20) && (uVar10 < 0x21)) {
          iVar11 = uVar8 * (uStack_40 + 7 >> 3) * 0x20;
LAB_c0563d54:
          uStack_3c = uVar10;
          uStack_38 = uVar8;
          uStack_34 = memdup_user(iVar1,iVar11);
          if (0xfffff000 < uStack_34) {
            return uStack_34;
          }
          console_lock();
          if (*(char *)(param_1 + 0xdc) == '\0') {
            pcVar5 = *(code **)(*(int *)(param_1 + 0xd0) + 0x2c);
            if (pcVar5 == (code *)0x0) {
              uVar8 = 0xffffffda;
            }
            else {
              uVar8 = (*pcVar5)(param_1,&uStack_40,param_2[1]);
            }
          }
          else {
            uVar8 = 0xffffffea;
          }
          console_unlock();
          kfree(uStack_34);
          return uVar8;
        }
      }
    }
    break;
  case 1:
    if (param_2[5] == 0) {
      uStack_34 = 0;
    }
    else {
      uStack_34 = kmem_cache_alloc(_DAT_c08424d4,0x24000c0);
      if (uStack_34 == 0) {
        return 0xfffffff4;
      }
    }
    console_lock();
    if (*(char *)(param_1 + 0xdc) != '\0') {
      console_unlock();
      uVar8 = 0xffffffea;
      goto LAB_c0563d8e;
    }
    pcVar5 = *(code **)(*(int *)(param_1 + 0xd0) + 0x30);
    if (pcVar5 == (code *)0x0) {
      console_unlock();
      uVar8 = 0xffffffda;
      goto LAB_c0563d8e;
    }
    uVar8 = (*pcVar5)(param_1,&uStack_40);
    console_unlock();
    if (uVar8 != 0) goto LAB_c0563d8e;
    uVar10 = param_2[5];
    if ((uVar10 != 0) && ((uint)param_2[4] < uStack_38)) {
      uVar8 = 0xffffffe4;
    }
    if ((int)param_2[1] < 0) {
      if (uStack_40 != 8) {
        uVar8 = 0xfffffffb;
        goto LAB_c0563d8e;
      }
      if (((param_2[3] != 0) && ((uint)param_2[3] < uStack_3c)) || (0x20 < uStack_3c))
      goto LAB_c0563dc0;
    }
    else if (((uint)param_2[2] < uStack_40) || ((uint)param_2[3] < uStack_3c)) {
LAB_c0563dc0:
      uVar8 = 0xffffffe4;
      goto LAB_c0563d8e;
    }
    if (uVar8 == 0) {
      param_2[2] = uStack_40;
      param_2[3] = uStack_3c;
      param_2[4] = uStack_38;
      if (uVar10 != 0) {
        uVar3 = *(uint *)(((uint)&uStack_50 & 0xffffe000) + 8);
        uVar4 = uStack_38 * (uStack_40 + 7 >> 3) * 0x20;
        uVar6 = uVar10 + uVar4;
        uVar7 = uVar6;
        if (!CARRY4(uVar10,uVar4)) {
          uVar7 = (uVar6 - uVar3) - 1;
        }
        if (!CARRY4(uVar10,uVar4) && uVar6 <= uVar3) {
          uVar3 = 0;
        }
        if (uVar3 == 0) {
          uVar4 = arm_copy_to_user(uVar10,uStack_34,uVar4,uVar7);
        }
        if (uVar4 != 0) {
          uVar8 = 0xfffffff2;
        }
      }
    }
LAB_c0563d8e:
    kfree(uStack_34);
    return uVar8;
  case 2:
    uStack_50 = param_2[2];
    uStack_4c = param_2[3];
    uStack_48 = 0;
    uStack_44 = 0;
    puVar9 = (uint *)0x0;
    if (param_2[5] != 0) {
      iVar1 = strncpy_from_user(&uStack_40,param_2[5],0x1f);
      if (iVar1 < 0) {
        return 0xfffffff2;
      }
      puVar9 = &uStack_40;
      uStack_21 = 0;
    }
    console_lock();
    if (*(char *)(param_1 + 0xdc) == '\0') {
      pcVar5 = *(code **)(*(int *)(param_1 + 0xd0) + 0x34);
      if (pcVar5 == (code *)0x0) {
        console_unlock();
        return 0xffffffda;
      }
      uVar8 = (*pcVar5)(param_1,&uStack_50,puVar9);
      console_unlock();
      if (uVar8 == 0) {
        param_2[2] = uStack_50;
        param_2[3] = uStack_4c;
        return 0;
      }
      return uVar8;
    }
    console_unlock();
    break;
  case 3:
    uVar8 = param_2[3];
    console_lock();
    if (*(char *)(param_1 + 0xdc) == '\0') {
      pcVar5 = *(code **)(*(int *)(param_1 + 0xd0) + 0x38);
      if (pcVar5 == (code *)0x0) {
        uVar8 = 0xffffffda;
      }
      else {
        if ((0x3e < uVar8) || (*(int *)(&DAT_c0848738 + uVar8 * 0x14) == 0)) {
          console_unlock();
          return 0xffffffe7;
        }
        if (uVar8 == *(ushort *)(param_1 + 0xa8)) {
          uVar8 = 0;
        }
        else {
          uVar8 = (*pcVar5)(param_1,uVar8);
        }
      }
    }
    else {
      uVar8 = 0xffffffea;
    }
    console_unlock();
    return uVar8;
  default:
    return 0xffffffda;
  }
  return 0xffffffea;
}
