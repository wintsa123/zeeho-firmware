// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00099d3c、FUN_00059ab0、FUN_00056df8、FUN_000595a8，操作全局量 DAT_00000402、LAB_0005b0fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005b044
// 地址：0x5b044
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int * FUN_0005b044(int *param_1,void *param_2,size_t param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 local_46c;
  int local_454;
  uint local_450;
  uint local_44c;
  undefined1 auStack_448 [28];
  uint local_42c;
  undefined1 auStack_428 [1028];

  if (0x400 < param_3) {
    param_1 = (int *)&DAT_00000402;
  }
  local_454 = 0;
  if (0x400 < param_3) {
    return param_1;
  }
  memcpy(auStack_428,param_2,param_3);
  local_46c = 0;
  FUN_00099d3c(auStack_448,auStack_428,0x400,param_3 * 8);
  iVar4 = param_4 * 0xa94;
  iVar7 = 1;
  uVar3 = 1;
  local_450 = 0;
  local_44c = 0;
  local_42c = 0;
  piVar8 = param_1 + param_4 * 0x2a5 + 0x34;
  do {
    iVar5 = *param_1;
    if (iVar5 == 10) {
LAB_0005b0fc:
      if (param_4 != 0) {
        return (int *)0x202;
      }
      piVar2 = (int *)FUN_00059ab0(&local_450,param_1 + 0x1a,param_1 + 1,param_1 + 0x34,&local_454,
                                   uVar3,local_46c);
      if (piVar2 != (int *)0x0) {
        return piVar2;
      }
LAB_0005b122:
      if (iVar7 != 1) {
        piVar2 = (int *)0x0;
        goto LAB_0005b0d6;
      }
      if (((*(char *)((int)param_1 + iVar4 + 0x95b) != '\0') ||
          ((char)param_1[param_4 * 0x2a5 + 599] != '\0')) ||
         (*(char *)((int)param_1 + iVar4 + 0x95d) != '\0')) {
        local_46c = 1;
        (*(code *)param_1[3])(param_1[4],piVar8);
      }
    }
    else {
      if (iVar5 < 0xb) {
        if (iVar5 - 6U < 2) goto LAB_0005b0fc;
LAB_0005b186:
        local_454 = 1;
        piVar2 = (int *)FUN_00056df8(param_1 + 0x2d9,&local_450,1,param_1 + 1,uVar3,local_46c,0);
        if (piVar2 == (int *)0x0) {
          memcpy(param_1 + param_4 * 0x2a5 + 0x34,param_1 + 0x2d9,0xa94);
LAB_0005b1b8:
          iVar5 = (*(code *)param_1[1])
                            (param_1[2],piVar8,*(undefined1 *)((int)param_1 + iVar4 + 0x95a),
                             (undefined1 *)((int)param_1 + iVar4 + 0x95b));
          if (iVar5 == 0) goto LAB_0005b122;
          piVar2 = (int *)0x401;
        }
      }
      else {
        if (iVar5 != 0xc) goto LAB_0005b186;
        local_454 = 1;
        piVar2 = (int *)FUN_000595a8(piVar8,&local_450,param_1 + 1,uVar3,local_46c);
        if (piVar2 == (int *)0x0) goto LAB_0005b1b8;
      }
LAB_0005b0d6:
      if (iVar7 == 2) {
        if (piVar2 != (int *)0x0) {
          return piVar2;
        }
        if (local_454 == 0) {
          return (int *)0x0;
        }
        param_1[0x58a] = param_1[0x58a] | 0x20;
        return (int *)0x0;
      }
    }
    if (local_42c == 0) {
      FUN_0009a184(auStack_448,local_44c);
    }
    else if (local_44c != 0) {
      FUN_00099f5c(auStack_448,local_450);
    }
    local_450 = 0;
    local_44c = 0;
    iVar5 = FUN_0009a1c8(auStack_448);
    uVar1 = local_42c;
    iVar5 = param_3 * 8 - iVar5;
    uVar6 = iVar5 + local_44c;
    if (uVar6 < 0x20) {
      if (local_42c != 0) {
LAB_0005b16a:
        if (local_44c != 0) {
          FUN_00099f5c(auStack_448,local_450,local_44c);
        }
        goto LAB_0005b16e;
      }
      local_44c = uVar6;
      FUN_0009a184(auStack_448,uVar6);
      local_450 = uVar1;
      local_44c = uVar1;
    }
    else {
      if (local_42c != 0) goto LAB_0005b16a;
      FUN_0009a184(auStack_448);
LAB_0005b16e:
      local_450 = 0;
      local_44c = 0;
      FUN_0009a184(auStack_448,iVar5,local_42c & 0xff);
    }
    iVar7 = iVar7 + 1;
    uVar3 = 2;
  } while( true );
}
