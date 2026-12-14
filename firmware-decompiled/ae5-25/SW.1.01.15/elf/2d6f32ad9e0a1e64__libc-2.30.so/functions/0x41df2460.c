// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41decba4、FUN_41debae4，操作全局量 LAB_41df24fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41df2460
// 地址：0x41df2460
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41df2460(undefined4 *param_1,int *param_2,byte *param_3,int param_4,undefined4 param_5,
            byte param_6)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  undefined1 auStack_28 [4];
  char local_24;

  iVar6 = param_2[10];
  if ((param_2[0x14] != 1) && (iVar2 = FUN_41decba4(param_2,iVar6), 1 < iVar2)) {
    iVar4 = param_2[2];
    *param_1 = 1;
    param_1[1] = *(undefined4 *)(iVar4 + iVar6 * 4);
    param_2[10] = iVar6 + iVar2;
    return 0;
  }
  bVar5 = param_3[4];
  param_4 = param_4 + iVar6;
  param_2[10] = param_4;
  if (bVar5 != 0x1c && (bVar5 & 0xfb) != 0x1a) {
    if (bVar5 != 0x16) {
      param_6 = param_6 | 1;
    }
    if ((param_6 == 0) && (FUN_41debae4(auStack_28,param_2,param_5), local_24 != '\x15')) {
      uVar3 = 0xb;
    }
    else {
      bVar5 = *param_3;
      uVar3 = 0;
      *param_1 = 0;
      *(byte *)(param_1 + 1) = bVar5;
    }
    return uVar3;
  }
  iVar6 = param_2[0xe];
  if (iVar6 <= param_4) {
    return 7;
  }
  bVar1 = *param_3;
  iVar2 = 0;
  do {
    if ((bVar5 == 0x1e) && (*(char *)((int)param_2 + 0x4b) != '\0')) {
      if ((char)param_2[0x13] == '\0') {
        iVar4 = param_4 + 1;
        param_2[10] = iVar4;
        bVar5 = *(byte *)(param_4 + *param_2 + param_2[6]);
      }
      else {
        if (((param_4 != param_2[7]) && (*(int *)(param_2[2] + param_4 * 4) == -1)) ||
           (bVar5 = *(byte *)(*param_2 + *(int *)(param_2[3] + param_4 * 4) + param_2[6]),
           (bVar5 & 0x80) != 0)) goto LAB_41df24fc;
        iVar4 = 1;
        if (param_2[0x14] != 1) {
          iVar4 = FUN_41decba4(param_2,param_4);
        }
        iVar4 = iVar4 + param_4;
        param_2[10] = iVar4;
      }
    }
    else {
LAB_41df24fc:
      iVar4 = param_4 + 1;
      param_2[10] = iVar4;
      bVar5 = *(byte *)(param_2[1] + param_4);
    }
    if (iVar6 <= iVar4) {
      return 7;
    }
    if ((bVar1 == bVar5) && (*(char *)(param_2[1] + iVar4) == ']')) {
      iVar6 = param_1[1];
      param_2[10] = iVar4 + 1;
      *(undefined1 *)(iVar6 + iVar2) = 0;
      bVar5 = param_3[4];
      if (bVar5 == 0x1c) {
        *param_1 = 2;
        return 0;
      }
      if (bVar5 == 0x1e) {
        *param_1 = 4;
        return 0;
      }
      if (bVar5 == 0x1a) {
        *param_1 = 3;
        return 0;
      }
      return 0;
    }
    *(byte *)(param_1[1] + iVar2) = bVar5;
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x20) {
      return 7;
    }
    bVar5 = param_3[4];
    param_4 = param_2[10];
    iVar6 = param_2[0xe];
  } while( true );
}
