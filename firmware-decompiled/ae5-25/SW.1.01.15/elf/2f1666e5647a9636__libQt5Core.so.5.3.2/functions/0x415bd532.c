// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、memcpy、FUN_415bd958、QString::truncate、FUN_414d7bdc，操作全局量 LAB_415bd5d2、LAB_415bd5de，根据条件分支处理，包含循环遍历。
// 名称：FUN_415bd532
// 地址：0x415bd532
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415bd532(undefined4 *param_1,undefined1 *param_2,size_t param_3,uint *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  int iVar7;
  size_t __n;
  undefined1 *puVar8;
  uint uVar9;
  size_t __n_00;
  size_t __n_01;
  undefined1 *puVar10;
  undefined2 *puVar11;
  undefined1 *local_3c;
  undefined2 *local_38;
  undefined1 *local_34;
  undefined4 local_30;
  int local_2c [2];

  QString::QString((QString *)&local_3c,param_3 + 1,0);
  local_38 = (undefined2 *)(local_3c + *(int *)(local_3c + 0xc));
  puVar8 = param_2 + param_3;
  local_34 = param_2;
  if (param_4 == (uint *)0x0) {
    uVar6 = 0xfffd;
    iVar7 = 0;
    uVar9 = 0;
  }
  else {
    __n = param_4[1];
    uVar9 = *param_4 & 1;
    uVar6 = 0xfffd;
    if ((int)*param_4 < 0) {
      uVar6 = 0;
    }
    iVar7 = 0;
    if (__n != 0) {
      __n_00 = 4 - __n;
      if ((int)param_3 <= (int)(4 - __n)) {
        __n_00 = param_3;
      }
      local_30 = 0;
      memcpy(&local_30,param_4 + 3,__n);
      __n_01 = __n_00 + __n;
      memcpy((void *)((int)&local_30 + __n),param_2,__n_00);
      local_2c[0] = (int)&local_30 + 1;
      iVar3 = FUN_415bd958(local_30 & 0xff,&local_38,local_2c,(int)&local_30 + __n_01);
      if (iVar3 == -1) {
LAB_415bd5d2:
        *local_38 = uVar6;
        iVar7 = 1;
        local_38 = local_38 + 1;
LAB_415bd5de:
        if (iVar3 < 0) goto LAB_415bd5ec;
      }
      else {
        if (iVar3 == -2) {
          if (param_3 != 0) {
            param_4[1] = __n_01;
            memcpy(param_4 + 3,&local_30,__n_01);
            *param_1 = QArrayData::shared_null;
            goto LAB_415bd648;
          }
          goto LAB_415bd5d2;
        }
        if (uVar9 != 0) {
          iVar7 = 0;
          goto LAB_415bd5de;
        }
        if (iVar3 < 0) {
          iVar7 = 0;
          goto LAB_415bd5ec;
        }
        if (local_38[-1] == -0x101) {
          local_38 = local_38 + -1;
        }
        iVar7 = 0;
        uVar9 = 1;
      }
      local_34 = local_34 + (iVar3 - __n);
    }
  }
LAB_415bd5ec:
  iVar3 = 0;
  do {
    while( true ) {
      if (puVar8 <= local_34) goto LAB_415bd6f2;
      uVar1 = *local_34;
      local_34 = local_34 + 1;
      iVar3 = FUN_415bd958(uVar1,&local_38,&local_34,puVar8);
      if (uVar9 != 0) break;
      if (iVar3 < 0) {
        if (iVar3 != -1) goto LAB_415bd68e;
LAB_415bd6c0:
        iVar7 = iVar7 + 1;
        iVar3 = 0;
        *local_38 = uVar6;
        local_38 = local_38 + 1;
      }
      else {
        if (local_38[-1] == -0x101) {
          local_38 = local_38 + -1;
        }
        uVar9 = 1;
      }
    }
    if (iVar3 == -1) goto LAB_415bd6c0;
  } while (-1 < iVar3);
LAB_415bd68e:
  if ((param_4 == (uint *)0x0) && (iVar3 == -2)) {
    puVar5 = local_38 + 1;
    *local_38 = 0xfffd;
    bVar2 = false;
    puVar11 = puVar5;
    for (puVar10 = local_34; puVar10 < puVar8; puVar10 = puVar10 + 1) {
      bVar2 = true;
      *puVar11 = 0xfffd;
      puVar11 = puVar11 + 1;
    }
    iVar4 = ((int)puVar8 - (int)local_34) * 2;
    if (puVar8 < local_34) {
      iVar4 = 0;
    }
    puVar10 = puVar8 + (1 - (int)local_34);
    if (puVar8 < local_34) {
      puVar10 = (undefined1 *)0x1;
    }
    local_34 = local_34 + (int)puVar10;
    local_38 = puVar5;
    if (bVar2) {
      local_38 = (undefined2 *)((int)puVar5 + iVar4);
    }
  }
LAB_415bd6f2:
  QString::truncate((QString *)&local_3c,
                    (int)local_38 - (int)(local_3c + *(int *)(local_3c + 0xc)) >> 1);
  if (param_4 != (uint *)0x0) {
    param_4[2] = iVar7 + param_4[2];
    if (uVar9 != 0) {
      *param_4 = *param_4 | 1;
    }
    if (iVar3 == -2) {
      local_34 = local_34 + -1;
      param_4[1] = (int)puVar8 - (int)local_34;
      memcpy(param_4 + 3,local_34,(int)puVar8 - (int)local_34);
    }
    else {
      param_4[1] = 0;
    }
  }
  *param_1 = local_3c;
  local_3c = QArrayData::shared_null;
LAB_415bd648:
  FUN_414d7bdc(&local_3c);
  return param_1;
}
