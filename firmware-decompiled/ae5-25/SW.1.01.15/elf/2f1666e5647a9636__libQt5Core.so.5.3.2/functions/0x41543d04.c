// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415492fe、FUN_41540628、FUN_41540812、FUN_4154053e、FUN_4154a05e，操作全局量 LAB_41543d3c、LAB_41543d52，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41543d04
// 地址：0x41543d04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41543d04(int *param_1,undefined4 param_2)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;

  switch(param_2) {
  case 1:
    if (((char)param_1[5] == '\x02') && (*param_1 != 0)) {
      FUN_415492fe();
      *param_1 = 0;
    }
    param_1 = param_1 + 2;
    goto LAB_41543d3c;
  case 2:
    iVar4 = *param_1;
    if (iVar4 != 0) {
      uVar1 = *(ushort *)((int)param_1 + 0x12);
      for (uVar3 = 0; (uVar3 & 0xffff) < (uint)uVar1; uVar3 = uVar3 + 1) {
        FUN_41540628(iVar4 + uVar3 * 8);
      }
LAB_41543d52:
      FUN_415492fe(iVar4);
    }
    break;
  case 3:
    iVar4 = *param_1;
    if (iVar4 != 0) {
      uVar1 = *(ushort *)((int)param_1 + 0x12);
      for (uVar3 = 0; (uVar3 & 0xffff) < (uint)uVar1; uVar3 = uVar3 + 1) {
        FUN_41540628(iVar4 + uVar3 * 8);
      }
      goto LAB_41543d52;
    }
    break;
  case 4:
    iVar4 = *param_1;
    if (iVar4 != 0) {
      uVar1 = *(ushort *)((int)param_1 + 0x12);
      for (uVar3 = 0; (uVar3 & 0xffff) < (uint)uVar1; uVar3 = uVar3 + 1) {
        FUN_41540812(iVar4 + uVar3 * 8);
      }
      goto LAB_41543d52;
    }
    break;
  case 5:
    cVar2 = (char)param_1[8];
    if (cVar2 == '\x02') {
      iVar4 = *param_1;
      if (iVar4 != 0) {
        uVar1 = *(ushort *)(param_1 + 7);
        for (uVar3 = 0; (uVar3 & 0xffff) < (uint)uVar1; uVar3 = uVar3 + 1) {
          FUN_4154053e(iVar4 + uVar3 * 8);
        }
        FUN_415492fe(iVar4);
      }
LAB_41543de2:
      FUN_4154a05e(param_1 + 4);
    }
    else {
      if (cVar2 == '\x03') {
        if (param_1[1] != 0) {
          FUN_415492fe();
          param_1[1] = 0;
        }
        iVar4 = *param_1;
        if (iVar4 == 0) {
          return;
        }
        uVar1 = *(ushort *)(param_1 + 2);
        for (uVar3 = 0; (uVar3 & 0xffff) < (uint)uVar1; uVar3 = uVar3 + 1) {
          FUN_41549d64(uVar3 * 0xc + iVar4);
        }
LAB_41543e18:
        FUN_415492fe(iVar4);
        return;
      }
      if (cVar2 != '\x01') {
        return;
      }
      iVar4 = *param_1;
      if (iVar4 != 0) {
        uVar1 = *(ushort *)(param_1 + 4);
        for (uVar3 = 0; (uVar3 & 0xffff) < (uint)uVar1; uVar3 = uVar3 + 1) {
          FUN_415404f6(iVar4 + uVar3 * 8);
        }
        goto LAB_41543d52;
      }
    }
    break;
  case 6:
    cVar2 = (char)param_1[0xf];
    if (cVar2 == '\x02') {
      iVar4 = *param_1;
      if (iVar4 != 0) {
        uVar1 = *(ushort *)(param_1 + 0xd);
        for (uVar3 = 0; (uVar3 & 0xffff) < (uint)uVar1; uVar3 = uVar3 + 1) {
          FUN_415405fe(iVar4 + uVar3 * 8);
        }
        FUN_415492fe(iVar4);
      }
      FUN_4154a05e(param_1 + 10);
      FUN_4154a05e(param_1 + 7);
      goto LAB_41543de2;
    }
    if (cVar2 == '\x03') {
      if (param_1[3] != 0) {
        FUN_415492fe();
        param_1[3] = 0;
      }
      iVar4 = param_1[2];
      if (iVar4 != 0) {
        uVar1 = *(ushort *)(param_1 + 5);
        for (uVar3 = 0; (uVar3 & 0xffff) < (uint)uVar1; uVar3 = uVar3 + 1) {
          FUN_41549d64(uVar3 * 0xc + iVar4);
        }
        FUN_415492fe(iVar4);
      }
      iVar4 = param_1[1];
      if (iVar4 != 0) {
        uVar1 = *(ushort *)((int)param_1 + 0x12);
        for (uVar3 = 0; (uVar3 & 0xffff) < (uint)uVar1; uVar3 = uVar3 + 1) {
          FUN_41549d64(uVar3 * 0xc + iVar4);
        }
        FUN_415492fe(iVar4);
      }
      iVar4 = *param_1;
      if (iVar4 == 0) {
        return;
      }
      uVar1 = *(ushort *)(param_1 + 4);
      for (uVar3 = 0; (uVar3 & 0xffff) < (uint)uVar1; uVar3 = uVar3 + 1) {
        FUN_41549d64(uVar3 * 0xc + iVar4);
      }
      goto LAB_41543e18;
    }
    if (cVar2 != '\x01') {
      return;
    }
    iVar4 = *param_1;
    if (iVar4 != 0) {
      uVar1 = *(ushort *)(param_1 + 4);
      for (uVar3 = 0; (uVar3 & 0xffff) < (uint)uVar1; uVar3 = uVar3 + 1) {
        FUN_4154059e(iVar4 + uVar3 * 8);
      }
      goto LAB_41543d52;
    }
    break;
  default:
    return;
  case 8:
    FUN_41549d64(param_1 + 3);
    iVar4 = *param_1;
    if (iVar4 != 0) {
      uVar1 = *(ushort *)(param_1 + 7);
      for (uVar3 = 0; (uVar3 & 0xffff) < (uint)uVar1; uVar3 = uVar3 + 1) {
        FUN_41549d64(uVar3 * 0xc + iVar4);
      }
      FUN_415492fe(iVar4);
    }
    iVar4 = param_1[2];
    if (iVar4 != 0) {
      uVar1 = *(ushort *)((int)param_1 + 0x1a);
      for (uVar3 = 0; (uVar3 & 0xffff) < (uint)uVar1; uVar3 = uVar3 + 1) {
        FUN_41549d64(uVar3 * 0xc + iVar4);
      }
      FUN_415492fe(iVar4);
    }
    if (param_1[1] == 0) {
      return;
    }
    FUN_415492fe();
    param_1[1] = 0;
    return;
  }
  param_1 = param_1 + 1;
LAB_41543d3c:
  FUN_41549d64(param_1);
  return;
}
