// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002be550、strtol、av_image_check_size、av_log、av_pix_fmt_desc_get，使用字符串 "Invalid maxval: %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_002be5f0
// 地址：0x2be5f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002be5f0(int param_1,uint *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined8 uVar8;
  int local_80;
  uint local_78;
  uint local_70;
  int local_6c;
  uint local_68;
  undefined4 local_64;
  short local_60;
  char local_48 [36];

  puVar7 = param_2 + 2;
  FUN_002be550(param_2,puVar7,&local_68);
  if ((char)local_68 != 'P') {
    return 0xbebbb1b7;
  }
  uVar5 = (local_68 >> 8 & 0xff) - 0x30;
  param_2[4] = uVar5;
  if (uVar5 == 4 || uVar5 == 1) {
    *(undefined4 *)(param_1 + 0x8c) = 9;
  }
  else if (uVar5 == 5 || uVar5 == 2) {
    if (*(int *)(param_1 + 0x30) == 0x42) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x8c) = 8;
    }
  }
  else {
    if (uVar5 != 6 && uVar5 != 3) {
      if (uVar5 != 7) {
        return 0xbebbb1b7;
      }
      local_70 = 0xffffffff;
      local_80 = -1;
      local_6c = -1;
      local_48[0] = '\0';
      local_78 = 0xffffffff;
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                uVar8 = FUN_002be550(param_2,puVar7,&local_68);
                if ((local_68 != 0x54444957) || ((local_64 & 0xffff) != 0x48)) break;
                FUN_002be550((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),&local_68);
                local_80 = strtol((char *)&local_68,(char **)0x0,10);
              }
              if ((local_68 != 0x47494548) ||
                 (((short)local_64 != 0x5448 || (local_64._2_1_ != '\0')))) break;
              FUN_002be550(param_2,puVar7,&local_68);
              local_6c = strtol((char *)&local_68,(char **)0x0,10);
            }
            if ((local_68 != 0x54504544) || ((local_64 & 0xffff) != 0x48)) break;
            FUN_002be550(param_2,puVar7,&local_68);
            local_78 = strtol((char *)&local_68,(char **)0x0,10);
          }
          if (((local_68 != 0x5658414d) || ((short)local_64 != 0x4c41)) || (local_64._2_1_ != '\0'))
          break;
          FUN_002be550(param_2,puVar7,&local_68);
          local_70 = strtol((char *)&local_68,(char **)0x0,10);
        }
        if ((((local_68 != 0x4c505554) || (local_64 != 0x45505954)) || ((char)local_60 != '\0')) &&
           (((local_68 != 0x4c505554 || (local_64 != 0x50595445)) || (local_60 != 0x45)))) break;
        FUN_002be550(param_2,puVar7,local_48);
      }
      if (local_68 != 0x48444e45) {
        return 0xbebbb1b7;
      }
      if ((local_64 & 0xffff) != 0x5244) {
        return 0xbebbb1b7;
      }
      if (local_64._2_1_ != '\0') {
        return 0xbebbb1b7;
      }
      iVar4 = local_6c;
      if (0 < local_6c) {
        iVar4 = local_80;
      }
      if (iVar4 < 1) {
        return 0xbebbb1b7;
      }
      uVar5 = local_78;
      if (0 < (int)local_78) {
        uVar5 = local_70;
      }
      if ((int)uVar5 < 1) {
        return 0xbebbb1b7;
      }
      if (local_48[0] == '\0') {
        return 0xbebbb1b7;
      }
      iVar4 = av_image_check_size(local_80,local_6c,0,param_1);
      if (iVar4 != 0) {
        return 0xbebbb1b7;
      }
      if (param_2[2] <= *param_2) {
        return 0xbebbb1b7;
      }
      *(int *)(param_1 + 0x78) = local_80;
      *(int *)(param_1 + 0x7c) = local_6c;
      param_2[3] = local_70;
      if (local_78 == 1) {
        if (local_70 == 1) {
          *(undefined4 *)(param_1 + 0x8c) = 10;
          return 0;
        }
        if ((int)local_70 < 0x100) {
          uVar6 = 8;
        }
        else {
          uVar6 = 0x20;
        }
        *(undefined4 *)(param_1 + 0x8c) = uVar6;
        return 0;
      }
      if (local_78 == 2) {
        if (local_70 == 0xff) {
          *(undefined4 *)(param_1 + 0x8c) = 0x42;
          return 0;
        }
        return 0;
      }
      if (local_78 == 3) {
        if ((int)local_70 < 0x100) {
          uVar6 = 2;
        }
        else {
          uVar6 = 0x2a;
        }
        *(undefined4 *)(param_1 + 0x8c) = uVar6;
        return 0;
      }
      if (local_78 != 4) {
        return 0xbebbb1b7;
      }
      if ((int)local_70 < 0x100) {
        uVar6 = 0x1c;
      }
      else {
        uVar6 = 0x124;
      }
      *(undefined4 *)(param_1 + 0x8c) = uVar6;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x8c) = 2;
  }
  FUN_002be550(param_2,puVar7,&local_68);
  lVar1 = strtol((char *)&local_68,(char **)0x0,10);
  FUN_002be550(param_2,puVar7,&local_68);
  lVar2 = strtol((char *)&local_68,(char **)0x0,10);
  lVar3 = lVar2;
  if (0 < lVar2) {
    lVar3 = lVar1;
  }
  if (((0 < lVar3) && (iVar4 = av_image_check_size(lVar1,lVar2,0,param_1), iVar4 == 0)) &&
     (*param_2 < param_2[2])) {
    iVar4 = *(int *)(param_1 + 0x8c);
    *(long *)(param_1 + 0x78) = lVar1;
    *(long *)(param_1 + 0x7c) = lVar2;
    if (iVar4 - 9U < 2) {
      param_2[3] = 1;
    }
    else {
      FUN_002be550(param_2,puVar7,&local_68);
      uVar5 = strtol((char *)&local_68,(char **)0x0,10);
      param_2[3] = uVar5;
      if ((int)uVar5 < 1) {
        av_log(param_1,0x10,"Invalid maxval: %d\n",uVar5);
        iVar4 = *(int *)(param_1 + 0x8c);
        param_2[3] = 0xff;
      }
      else if ((int)uVar5 < 0x100) {
        iVar4 = *(int *)(param_1 + 0x8c);
      }
      else {
        iVar4 = *(int *)(param_1 + 0x8c);
        if (iVar4 == 8) {
          iVar4 = 0x20;
          *(undefined4 *)(param_1 + 0x8c) = 0x20;
        }
        else if (iVar4 == 2) {
          iVar4 = 0x2a;
          *(undefined4 *)(param_1 + 0x8c) = 0x2a;
        }
        else {
          if (iVar4 != 0 || 0xffff < (int)uVar5) {
            av_log(param_1,0x10,"Unsupported pixel format\n");
            *(undefined4 *)(param_1 + 0x8c) = 0xffffffff;
            return 0xbebbb1b7;
          }
          if ((int)uVar5 < 0x200) {
            iVar4 = 0x46;
            *(undefined4 *)(param_1 + 0x8c) = 0x46;
          }
          else {
            if ((int)uVar5 < 0x400) {
              iVar4 = 0x48;
            }
            else {
              iVar4 = 0x36;
            }
            *(int *)(param_1 + 0x8c) = iVar4;
          }
        }
      }
    }
    iVar4 = av_pix_fmt_desc_get(iVar4);
    if (-1 < (int)((uint)*(byte *)(iVar4 + 7) << 0x1b)) {
      return 0;
    }
    if ((-1 < *(int *)(param_1 + 0x78) << 0x1f) &&
       (iVar4 = *(int *)(param_1 + 0x7c) * 2, iVar4 % 3 == 0)) {
      *(int *)(param_1 + 0x7c) = iVar4 / 3;
      return 0;
    }
  }
  return 0xbebbb1b7;
}
