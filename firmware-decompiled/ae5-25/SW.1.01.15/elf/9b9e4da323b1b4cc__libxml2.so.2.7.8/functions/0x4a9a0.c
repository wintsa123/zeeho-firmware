// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlURIUnescapeString、xmlStrndup、FUN_00049b54，操作全局量 LAB_0004a9b4、LAB_0004aa4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004a9a0
// 地址：0x4a9a0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a9a0(int param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 extraout_r3;
  byte *pbVar6;
  byte *pbVar7;
  byte *local_1c;

  pbVar7 = *(byte **)param_2;
  pbVar6 = pbVar7;
LAB_0004a9b4:
  uVar5 = (uint)*pbVar6;
  if (0x19 < uVar5 - 0x61) {
    if ((uVar5 - 0x41 < 0x1a) || (uVar5 - 0x30 < 10)) {
      if (uVar5 != 0x25) goto LAB_0004aa4c;
LAB_0004aa48:
      pbVar6 = pbVar6 + 3;
      goto LAB_0004a9b4;
    }
    if (((1 < uVar5 - 0x2d) && (uVar5 != 0x5f)) && (uVar5 != 0x7e)) {
      if (((uVar5 == 0x25) && ((pbVar6[1] - 0x30 < 10 || ((pbVar6[1] & 0xffffffdf) - 0x41 < 6)))) &&
         ((pbVar6[2] - 0x30 < 10 || ((pbVar6[2] & 0xffffffdf) - 0x41 < 6)))) goto LAB_0004aa48;
      uVar4 = uVar5 - 0x21 & 0xff;
      if (uVar4 < 0x1d) {
        if ((int)((0x16000fe9U >> uVar4) << 0x1f) < 0) goto LAB_0004aa4c;
        goto LAB_0004aa58;
      }
      if (uVar5 != 0x40) goto LAB_0004aa58;
      if (param_1 != 0) {
        uVar2 = 0x40;
        iVar3 = param_1;
        local_1c = param_2;
        if (*(int *)(param_1 + 0x10) != 0) {
          (*xmlFree)();
          uVar2 = extraout_r3;
        }
        if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
          uVar2 = xmlURIUnescapeString(pbVar7,(int)pbVar6 - (int)pbVar7,0,uVar2,iVar3);
        }
        else {
          uVar2 = xmlStrndup();
        }
        *(undefined4 *)(param_1 + 0x10) = uVar2;
        if (*pbVar6 != 0x40) goto LAB_0004aa58;
      }
      pbVar6 = pbVar6 + 1;
      goto LAB_0004aa5a;
    }
  }
LAB_0004aa4c:
  pbVar6 = pbVar6 + 1;
  goto LAB_0004a9b4;
LAB_0004aa58:
  pbVar6 = *(byte **)param_2;
LAB_0004aa5a:
  local_1c = pbVar6;
  if (*pbVar6 == 0x5b) {
    while( true ) {
      bVar1 = local_1c[1];
      if (bVar1 == 0x5d) break;
      local_1c = local_1c + 1;
      if (bVar1 == 0) {
        return 1;
      }
    }
    local_1c = local_1c + 2;
LAB_0004ab2c:
    if (param_1 != 0) {
      if (*(int *)(param_1 + 8) != 0) {
        (*xmlFree)();
      }
      *(undefined4 *)(param_1 + 8) = 0;
      if (*(int *)(param_1 + 0xc) != 0) {
        (*xmlFree)();
      }
      if (local_1c == pbVar6) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
      else {
        if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
          uVar2 = xmlURIUnescapeString(pbVar6,(int)local_1c - (int)pbVar6);
        }
        else {
          uVar2 = xmlStrndup();
        }
        *(undefined4 *)(param_1 + 0xc) = uVar2;
      }
    }
    if (*local_1c == 0x3a) {
      if (9 < local_1c[1] - 0x30) {
        return 1;
      }
      if (param_1 != 0) {
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      local_1c = local_1c + 1;
      while( true ) {
        pbVar6 = local_1c + 1;
        bVar1 = *local_1c;
        if (9 < (bVar1 - 0x30 & 0xff)) break;
        local_1c = pbVar6;
        if (param_1 != 0) {
          *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) * 10 + (bVar1 - 0x30);
        }
      }
    }
    *(byte **)param_2 = local_1c;
    return 0;
  }
  pbVar7 = pbVar6;
  if (*pbVar6 - 0x30 < 10) {
    iVar3 = FUN_00049b54(&local_1c);
    if ((iVar3 == 0) && (*local_1c == 0x2e)) {
      local_1c = local_1c + 1;
      iVar3 = FUN_00049b54(&local_1c);
      if ((iVar3 == 0) &&
         ((((*local_1c == 0x2e && (iVar3 = FUN_00049b54(&local_1c), iVar3 == 0)) &&
           (*local_1c == 0x2e)) && (iVar3 = FUN_00049b54(&local_1c), iVar3 == 0))))
      goto LAB_0004ab2c;
    }
  }
LAB_0004aa96:
  local_1c = pbVar7;
  uVar5 = (uint)*local_1c;
  if (0x19 < uVar5 - 0x61) {
    if ((uVar5 - 0x41 < 0x1a) || (uVar5 - 0x30 < 10)) {
      if (uVar5 != 0x25) goto LAB_0004abb0;
LAB_0004ab9a:
      pbVar7 = local_1c + 3;
      goto LAB_0004ab9c;
    }
    if (((1 < uVar5 - 0x2d) && (uVar5 != 0x5f)) && (uVar5 != 0x7e)) {
      if (uVar5 == 0x25) {
        if (((local_1c[1] - 0x30 < 10) || ((local_1c[1] & 0xffffffdf) - 0x41 < 6)) &&
           ((local_1c[2] - 0x30 < 10 || ((local_1c[2] & 0xffffffdf) - 0x41 < 6))))
        goto LAB_0004ab9a;
      }
      else {
        uVar5 = uVar5 - 0x21 & 0xff;
        if ((uVar5 < 0x1d) && ((int)((0x14000fe9U >> uVar5) << 0x1f) < 0)) goto LAB_0004abb0;
      }
      goto LAB_0004ab2c;
    }
  }
LAB_0004abb0:
  pbVar7 = local_1c + 1;
LAB_0004ab9c:
  goto LAB_0004aa96;
}
