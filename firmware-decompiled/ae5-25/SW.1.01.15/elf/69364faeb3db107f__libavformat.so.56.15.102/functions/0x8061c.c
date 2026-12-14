// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ffurl_read_complete、FUN_00080360、FUN_000805c8、FUN_00080608、FUN_0002d894，操作全局量 LAB_000807aa，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008061c
// 地址：0x8061c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0008061c(undefined4 param_1,undefined4 *param_2,uint param_3,int *param_4,undefined4 param_5
                ,byte param_6)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint unaff_r5;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint local_58;
  uint local_50;
  uint local_4c;
  uint local_48;
  undefined4 local_38;

  do {
    bVar1 = param_6;
    uVar11 = param_6 & 0x3f;
    if ((param_6 & 0x3e) == 0) {
      unaff_r5 = uVar11 + 1;
      local_38 = CONCAT22(local_38._2_2_,CONCAT11(param_6,(undefined1)local_38)) & 0xffff3eff;
      uVar4 = ffurl_read_complete(param_1,&local_38,unaff_r5);
      if (unaff_r5 != uVar4) {
        return -5;
      }
      iVar13 = uVar11 + 2;
      uVar11 = (local_38 & 0xffff) + 0x40;
    }
    else {
      iVar13 = 1;
    }
    iVar2 = FUN_00080360(param_4,param_5,uVar11);
    if (iVar2 < 0) {
LAB_000807aa:
      if (iVar2 != -0xb) {
        return iVar2;
      }
    }
    else {
      bVar1 = bVar1 >> 6;
      iVar12 = uVar11 * 0x24;
      iVar6 = *param_4;
      iVar9 = iVar6 + iVar12;
      local_58 = *(uint *)(iVar9 + 0x18);
      if (bVar1 == 3) {
        unaff_r5 = *(uint *)(iVar9 + 0xc);
      }
      local_50 = *(uint *)(iVar9 + 4);
      local_48 = *(uint *)(iVar9 + 0x10);
      if (bVar1 != 3) {
        iVar2 = ffurl_read_complete(param_1,&local_38,3);
        if (iVar2 != 3) {
          return -5;
        }
        if (bVar1 == 2) {
          iVar13 = iVar13 + 3;
        }
        unaff_r5 = (local_38 >> 8 & 0xff) << 8 | (local_38 & 0xff) << 0x10 | local_38 >> 0x10 & 0xff
        ;
        if (bVar1 != 2) {
          iVar2 = ffurl_read_complete(param_1,&local_38,3);
          if (iVar2 != 3) {
            return -5;
          }
          local_58 = (local_38 >> 8 & 0xff) << 8 | (local_38 & 0xff) << 0x10 |
                     local_38 >> 0x10 & 0xff;
          iVar2 = ffurl_read_complete(param_1,&local_38,1);
          if (iVar2 != 1) {
            return -5;
          }
          local_50 = local_38 & 0xff;
          if (bVar1 == 0) {
            iVar2 = ffurl_read_complete(param_1,&local_38,4);
            if (iVar2 != 4) {
              return -5;
            }
            iVar13 = iVar13 + 0xb;
            local_48 = local_38;
          }
          else {
            iVar13 = iVar13 + 7;
          }
        }
      }
      local_4c = unaff_r5;
      if (unaff_r5 == 0xffffff) {
        iVar2 = ffurl_read_complete(param_1,&local_38,4,0xffffff);
        if (iVar2 != 4) {
          return -5;
        }
        local_4c = local_38 << 0x18 | (local_38 >> 8 & 0xff) << 0x10 |
                   (local_38 >> 0x10 & 0xff) << 8 | local_38 >> 0x18;
      }
      if (bVar1 != 0) {
        local_4c = local_4c + *(int *)(iVar9 + 8);
      }
      iVar2 = *(int *)(iVar9 + 0x20);
      if (iVar2 == 0) {
        iVar2 = FUN_000805c8(param_2,uVar11,local_50,local_4c,local_58);
        if (iVar2 < 0) goto LAB_000807aa;
        param_2[8] = iVar13;
        param_2[7] = 0;
        *(uint *)(iVar9 + 0xc) = unaff_r5;
        *(uint *)(iVar9 + 8) = local_4c;
        iVar7 = 0;
        uVar4 = local_58;
      }
      else {
        iVar7 = *(int *)(iVar9 + 0x1c);
        uVar3 = *(undefined4 *)(iVar9 + 0x18);
        uVar5 = *(undefined4 *)(iVar6 + iVar12);
        param_2[5] = *(undefined4 *)(iVar9 + 0x14);
        param_2[6] = uVar3;
        uVar3 = *(undefined4 *)(iVar9 + 4);
        uVar10 = *(undefined4 *)(iVar9 + 0xc);
        *param_2 = uVar5;
        param_2[1] = uVar3;
        uVar3 = *(undefined4 *)(iVar9 + 8);
        param_2[8] = iVar2 + iVar13;
        param_2[3] = uVar10;
        param_2[7] = iVar7;
        param_2[2] = uVar3;
        *(undefined4 *)(iVar9 + 0x14) = 0;
        uVar4 = local_58 - iVar7;
      }
      uVar8 = param_3;
      if ((int)uVar4 <= (int)param_3) {
        uVar8 = uVar4;
      }
      param_2[4] = local_48;
      iVar13 = param_2[5];
      *(uint *)(iVar6 + iVar12) = uVar11;
      *(uint *)(iVar9 + 0x10) = local_48;
      *(uint *)(iVar9 + 4) = local_50;
      *(uint *)(iVar9 + 0x18) = local_58;
      uVar11 = ffurl_read_complete(param_1,iVar7 + iVar13,uVar8);
      if (uVar8 != uVar11) {
        FUN_00080608(param_2);
        return -5;
      }
      iVar13 = param_2[8] + uVar8;
      param_2[8] = iVar13;
      unaff_r5 = uVar8 + param_2[7];
      if ((int)(uVar4 - uVar8) < 1) {
        iVar13 = 0;
      }
      param_2[7] = unaff_r5;
      if ((int)(uVar4 - uVar8) < 1) {
        *(int *)(iVar9 + 0x20) = iVar13;
        iVar2 = param_2[8];
        goto LAB_000807aa;
      }
      uVar3 = param_2[5];
      *(uint *)(iVar9 + 0x1c) = unaff_r5;
      *(int *)(iVar9 + 0x20) = iVar13;
      *(undefined4 *)(iVar9 + 0x14) = uVar3;
      param_2[5] = 0;
    }
    iVar13 = FUN_0002d894(param_1,&param_6,1);
    if (iVar13 != 1) {
      return -5;
    }
  } while( true );
}
