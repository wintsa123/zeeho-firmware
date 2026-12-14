// 功能：分页转储寄存器内容：逐寄存器判断 readable/cached 后读取并格式化十六进制值，拷贝到用户缓冲并更新文件偏移。
// 名称：regmap_read_debugfs
// 地址：0xc058ffc8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint regmap_read_debugfs(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                        uint *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  uint *apuStack_50 [2];
  uint uStack_48;
  char *pcStack_44;
  uint uStack_40;
  char *pcStack_3c;
  uint *puStack_34;
  uint uStack_30;
  uint uStack_2c;

  uStack_2c = param_6[1];
  uStack_30 = *param_6;
  uVar3 = uStack_2c >> 0x1f;
  if (param_5 == 0) {
    uVar3 = 1;
  }
  if (uVar3 != 0) {
    return 0xffffffea;
  }
  uStack_48 = param_2;
  uStack_40 = param_4;
  iVar1 = __kmalloc(param_5,0x24000c0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  if (*(int *)(param_1 + 0x84) == 0) {
    iVar2 = snprintf((char *)0x0,0,"%x",*(uint *)(param_1 + 0x9c));
    iVar6 = *(int *)(param_1 + 0x30) * 2;
    *(int *)(param_1 + 0x80) = iVar6;
    *(int *)(param_1 + 0x7c) = iVar2;
    *(int *)(param_1 + 0x84) = iVar6 + 3 + iVar2;
  }
  uVar3 = uStack_48;
  if (uStack_48 == 0) {
    apuStack_50[0] = &uStack_30;
    uVar3 = regmap_debugfs_get_dump_start_part_0(param_1,apuStack_50[0],*param_6,param_6[1]);
  }
  if (param_3 < uVar3) {
    uVar3 = *(uint *)(((uint)apuStack_50 & 0xffffe000) + 8);
    iVar2 = (uStack_40 - uVar3) + -1;
    if (uStack_40 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar5 = 0;
      goto LAB_c0590172;
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    pcStack_44 = "%.*x: ";
    pcStack_3c = "%.*x";
    do {
      iVar2 = regmap_readable(param_1,uVar3);
      if (((iVar2 != 0) || (iVar2 = regmap_cached(param_1,uVar3), iVar2 != 0)) &&
         (iVar2 = regmap_precious(param_1,uVar3), iVar2 == 0)) {
        uVar4 = param_6[1];
        if ((int)((uStack_2c - uVar4) - (uint)(uStack_30 < *param_6)) < 0 ==
            (SBORROW4(uStack_2c,uVar4) != SBORROW4(uStack_2c - uVar4,(uint)(uStack_30 < *param_6))))
        {
          if (param_5 < *(int *)(param_1 + 0x84) + uVar5) break;
          apuStack_50[0] = (uint *)(uVar3 - uStack_48);
          snprintf((char *)(iVar1 + uVar5),param_5 - uVar5,pcStack_44,
                   *(undefined4 *)(param_1 + 0x7c));
          iVar6 = uVar5 + *(int *)(param_1 + 0x7c) + 2;
          iVar2 = regmap_read(param_1,uVar3,&puStack_34);
          if (iVar2 == 0) {
            apuStack_50[0] = puStack_34;
            snprintf((char *)(iVar1 + iVar6),param_5 - iVar6,pcStack_3c,
                     *(undefined4 *)(param_1 + 0x80));
          }
          else if (*(size_t *)(param_1 + 0x80) != 0) {
            mmioset((void *)(iVar1 + iVar6),0x58,*(size_t *)(param_1 + 0x80));
          }
          iVar6 = iVar6 + *(int *)(param_1 + 0x30) * 2;
          uVar5 = iVar6 + 1;
          *(undefined1 *)(iVar1 + iVar6) = 10;
        }
        bVar7 = CARRY4(uStack_30,*(uint *)(param_1 + 0x84));
        uStack_30 = uStack_30 + *(uint *)(param_1 + 0x84);
        uStack_2c = uStack_2c + bVar7;
      }
      uVar3 = uVar3 + *(int *)(param_1 + 0xdc);
    } while (uVar3 <= param_3);
    uVar3 = *(uint *)(((uint)apuStack_50 & 0xffffe000) + 8);
    if (!CARRY4(uStack_40,uVar5) && uStack_40 + uVar5 <= uVar3) {
      uVar3 = 0;
    }
    iVar2 = 0;
    if (uVar3 == 0) {
LAB_c0590172:
      uVar3 = arm_copy_to_user(uStack_40,iVar1,uVar5,iVar2);
    }
    else {
      uVar3 = uVar5;
    }
    if (uVar3 != 0) {
      uVar5 = 0xfffffff2;
      goto LAB_c0590134;
    }
  }
  uVar3 = *param_6;
  *param_6 = uVar3 + uVar5;
  param_6[1] = param_6[1] + (uint)CARRY4(uVar3,uVar5);
LAB_c0590134:
  kfree(iVar1);
  return uVar5;
}
