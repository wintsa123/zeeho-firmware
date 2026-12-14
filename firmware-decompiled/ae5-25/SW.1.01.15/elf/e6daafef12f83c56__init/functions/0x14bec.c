// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00014c08、LAB_00014c0a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014bec
// 地址：0x14bec
// 组件：init
// 反编译器：Ghidra 12.2

int FUN_00014bec(undefined4 *param_1)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;

  iVar1 = param_1[3];
  if (iVar1 != 0) {
    param_1[3] = 0;
    return iVar1;
  }
  pbVar5 = (byte *)*param_1;
  do {
    bVar2 = *pbVar5;
    if (bVar2 == 10) {
      *param_1 = pbVar5 + 1;
      return 2;
    }
    if (bVar2 < 0xb) {
      if (bVar2 == 0) {
        *param_1 = pbVar5;
        return 0;
      }
      bVar6 = bVar2 == 9;
LAB_00014c08:
      if (!bVar6) {
LAB_00014c0a:
        param_1[1] = pbVar5;
        pbVar4 = pbVar5;
        break;
      }
    }
    else {
      if (bVar2 == 0x23) {
        do {
          pbVar4 = pbVar5 + 1;
          bVar2 = *pbVar5;
          if (bVar2 == 0) {
            *param_1 = pbVar5;
            return 0;
          }
          pbVar5 = pbVar4;
        } while (bVar2 != 10);
        *param_1 = pbVar4;
        return 2;
      }
      if (0x23 < bVar2) goto LAB_00014c0a;
      if (bVar2 != 0xd) {
        bVar6 = bVar2 == 0x20;
        goto LAB_00014c08;
      }
    }
    pbVar5 = pbVar5 + 1;
  } while( true );
LAB_00014c16:
  bVar2 = *pbVar4;
  if (bVar2 == 0xd) {
LAB_00014c7c:
    pbVar3 = pbVar4 + 1;
LAB_00014c62:
    *param_1 = pbVar3;
    *pbVar5 = 0;
    return 1;
  }
  if (bVar2 < 0xe) {
    if (bVar2 == 9) goto LAB_00014c7c;
    if (bVar2 == 10) {
      param_1[3] = 2;
      goto LAB_00014c7c;
    }
    pbVar3 = pbVar4;
    if (bVar2 == 0) goto LAB_00014c62;
LAB_00014c28:
    pbVar3 = pbVar4 + 1;
LAB_00014cba:
    *pbVar5 = bVar2;
    pbVar5 = pbVar5 + 1;
  }
  else {
    pbVar3 = pbVar4 + 1;
    if (bVar2 == 0x22) {
      while( true ) {
        bVar2 = *pbVar3;
        if (bVar2 == 0) {
          *param_1 = pbVar3;
          return 0;
        }
        if (bVar2 == 0x22) break;
        *pbVar5 = bVar2;
        pbVar5 = pbVar5 + 1;
        pbVar3 = pbVar3 + 1;
      }
      pbVar3 = pbVar3 + 1;
    }
    else {
      if (bVar2 != 0x5c) {
        if (bVar2 != 0x20) goto LAB_00014c28;
        goto LAB_00014c7c;
      }
      bVar2 = pbVar4[1];
      if (bVar2 == 0x5c) goto LAB_00014cba;
      if (bVar2 < 0x5d) {
        if (bVar2 != 10) {
          if (bVar2 != 0xd) {
            if (bVar2 != 0) {
LAB_00014cb8:
              pbVar3 = pbVar4 + 2;
              goto LAB_00014cba;
            }
            goto LAB_00014c62;
          }
          pbVar3 = pbVar4 + 2;
          if (pbVar4[2] != 10) goto LAB_00014c9e;
        }
        param_1[2] = param_1[2] + 1;
        pbVar4 = pbVar4 + 2;
        do {
          do {
            pbVar3 = pbVar4;
            pbVar4 = pbVar3 + 1;
          } while (*pbVar3 == 0x20);
        } while (*pbVar3 == 9);
        goto LAB_00014c9e;
      }
      if (bVar2 == 0x72) {
        *pbVar5 = 0xd;
      }
      else if (bVar2 == 0x74) {
        *pbVar5 = 9;
      }
      else {
        if (bVar2 != 0x6e) goto LAB_00014cb8;
        *pbVar5 = 10;
      }
      pbVar5 = pbVar5 + 1;
    }
  }
LAB_00014c9e:
  pbVar4 = pbVar3;
  goto LAB_00014c16;
}
