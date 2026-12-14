// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_00054a3c、FUN_00054c24、FUN_00099f5c、FUN_0009a184，操作全局量 LAB_000592d6、LAB_000592dc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005916c
// 地址：0x5916c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005916c(int param_1,uint *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;

  uVar3 = param_2[1];
  uVar6 = 2 - uVar3;
  if ((int)uVar6 < 1) {
    uVar6 = *param_2;
    uVar7 = 0;
  }
  else {
    if (uVar6 == 0x20) {
      uVar7 = 0;
    }
    else {
      uVar7 = *param_2 << (uVar6 & 0xff);
    }
    uVar6 = FUN_00099df8(param_2 + 2);
    uVar3 = param_2[1] + 0x20;
    *param_2 = uVar6;
  }
  param_2[1] = uVar3 - 2;
  iVar2 = FUN_00054a3c(param_1,((uVar6 >> (uVar3 - 2 & 0xff) | uVar7) & 3) + 1);
  if (iVar2 != 0) {
    return 0x401;
  }
  bVar4 = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  if (param_3 == 0) {
    *(undefined1 *)(param_1 + 0x880) = 1;
    *(undefined4 *)(param_1 + 8) = 1;
    *(undefined1 *)(param_1 + 3) = 1;
    uVar6 = param_2[1];
    *(undefined4 *)(param_1 + 0xc) = 0x10;
    uVar3 = 1 - uVar6;
    if ((int)uVar3 < 1) {
      uVar3 = *param_2;
    }
    else {
      if (uVar3 == 0x20) {
        bVar4 = 0;
      }
      else {
        bVar4 = (byte)(*param_2 << (uVar3 & 0xff));
      }
      uVar3 = FUN_00099df8(param_2 + 2);
      uVar6 = param_2[1] + 0x20;
      *param_2 = uVar3;
    }
    param_2[1] = uVar6 - 1;
    *(byte *)(param_1 + 0x10) = ((byte)(uVar3 >> (uVar6 - 1 & 0xff)) | bVar4) & 1;
    if (param_4 == 0 || *(char *)(param_1 + 2) == '\0') {
      return 0;
    }
    if (*(int *)(param_4 + 0x20) == 0) {
      return 0;
    }
    if (param_2[1] == 0) {
      uVar3 = FUN_00099df8(param_2 + 2);
      param_2[1] = 0x1f;
      bVar4 = (byte)(uVar3 >> 0x1f);
      *param_2 = uVar3;
    }
    else {
      uVar3 = param_2[1] - 1;
      param_2[1] = uVar3;
      bVar4 = (byte)(*param_2 >> (uVar3 & 0xff)) & 1;
    }
    *(byte *)(param_1 + 0x11) = bVar4;
    if (param_2[1] == 0) {
      uVar3 = FUN_00099df8(param_2 + 2);
      param_2[1] = 0x1f;
      bVar4 = (byte)(uVar3 >> 0x1f);
      *param_2 = uVar3;
    }
    else {
      uVar3 = param_2[1] - 1;
      param_2[1] = uVar3;
      bVar4 = (byte)(*param_2 >> (uVar3 & 0xff)) & 1;
    }
    *(byte *)(param_1 + 0x12) = bVar4;
    if (param_2[1] == 0) {
      uVar3 = FUN_00099df8(param_2 + 2);
      param_2[1] = 0x1f;
      bVar4 = (byte)(uVar3 >> 0x1f);
      *param_2 = uVar3;
    }
    else {
      uVar3 = param_2[1] - 1;
      param_2[1] = uVar3;
      bVar4 = (byte)(*param_2 >> (uVar3 & 0xff)) & 1;
    }
    *(byte *)(param_1 + 0x13) = bVar4;
    iVar2 = (**(code **)(param_4 + 0x20))
                      (*(undefined4 *)(param_4 + 0x24),param_2,*(undefined4 *)(param_1 + 0x86c),
                       *(undefined4 *)(param_1 + 0x87c),*(undefined4 *)(param_1 + 0x870),
                       *(undefined4 *)(param_1 + 0x868),0,0,*(undefined1 *)(param_1 + 0x11),
                       *(undefined1 *)(param_1 + 0x14),*(undefined1 *)(param_1 + 0x88a),
                       param_1 + 0x88c,1);
    goto joined_r0x00059438;
  }
  *(undefined1 *)(param_1 + 0x880) = 2;
  *(undefined4 *)(param_1 + 8) = 1;
  if (param_3 != 2) {
    return 0x401;
  }
  *(undefined1 *)(param_1 + 3) = 2;
  uVar6 = param_2[1];
  *(undefined4 *)(param_1 + 0xc) = 0x11;
  uVar3 = 1 - uVar6;
  if ((int)uVar3 < 1) {
    uVar3 = *param_2;
  }
  else {
    if (uVar3 == 0x20) {
      bVar4 = 0;
    }
    else {
      bVar4 = (byte)(*param_2 << (uVar3 & 0xff));
    }
    uVar3 = FUN_00099df8(param_2 + 2);
    uVar6 = param_2[1] + 0x20;
    *param_2 = uVar3;
  }
  param_2[1] = uVar6 - 1;
  *(byte *)(param_1 + 0x10) = ((byte)(uVar3 >> (uVar6 - 1 & 0xff)) | bVar4) & 1;
  if (*(char *)(param_1 + 2) == '\0') {
    return 0;
  }
  if (param_2[1] == 0) {
    uVar3 = FUN_00099df8(param_2 + 2);
    param_2[1] = 0x1f;
    bVar4 = (byte)(uVar3 >> 0x1f);
    *param_2 = uVar3;
  }
  else {
    uVar3 = param_2[1] - 1;
    param_2[1] = uVar3;
    bVar4 = (byte)(*param_2 >> (uVar3 & 0xff)) & 1;
  }
  puVar5 = param_2 + 2;
  *(byte *)(param_1 + 0x11) = bVar4;
  if (param_2[1] == 0) {
    uVar3 = FUN_00099df8(puVar5);
    param_2[1] = 0x1f;
    bVar4 = (byte)(uVar3 >> 0x1f);
    *param_2 = uVar3;
  }
  else {
    uVar3 = param_2[1] - 1;
    param_2[1] = uVar3;
    bVar4 = (byte)(*param_2 >> (uVar3 & 0xff)) & 1;
  }
  *(byte *)(param_1 + 0x12) = bVar4;
  if (param_2[1] == 0) {
    uVar3 = FUN_00099df8(puVar5);
    param_2[1] = 0x1f;
    bVar4 = (byte)(uVar3 >> 0x1f);
    *param_2 = uVar3;
  }
  else {
    uVar3 = param_2[1] - 1;
    param_2[1] = uVar3;
    bVar4 = (byte)(*param_2 >> (uVar3 & 0xff)) & 1;
  }
  *(byte *)(param_1 + 0x13) = bVar4;
  iVar2 = FUN_00054c24(param_2,1);
  uVar3 = param_2[1];
  uVar6 = 2 - uVar3;
  if ((int)uVar6 < 1) {
    uVar6 = *param_2;
    bVar4 = 0;
  }
  else {
    if (uVar6 == 0x20) {
      bVar4 = 0;
    }
    else {
      bVar4 = (byte)(*param_2 << (uVar6 & 0xff));
    }
    uVar6 = FUN_00099df8(puVar5);
    uVar3 = param_2[1] + 0x20;
    *param_2 = uVar6;
  }
  param_2[1] = uVar3 - 2;
  *(byte *)(param_1 + 0x14) = ((byte)(uVar6 >> (uVar3 - 2 & 0xff)) | bVar4) & 3;
  uVar3 = param_2[1];
  uVar7 = param_2[9];
  uVar6 = iVar2 + 2 + uVar3;
  if (uVar6 < 0x20) {
    if (uVar7 != 0) {
LAB_000592d6:
      if (uVar3 != 0) {
        FUN_00099f5c(puVar5,*param_2,uVar3);
        uVar7 = param_2[9];
      }
      goto LAB_000592dc;
    }
    param_2[1] = uVar6;
    FUN_0009a184(puVar5,uVar6,0);
    *param_2 = 0;
    param_2[1] = 0;
  }
  else {
    if (uVar7 != 0) goto LAB_000592d6;
    FUN_0009a184(puVar5,uVar3,0);
    uVar7 = param_2[9];
LAB_000592dc:
    *param_2 = 0;
    param_2[1] = 0;
    FUN_0009a184(puVar5,iVar2 + 2,uVar7 & 0xff);
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x14);
  if (uVar3 < 2) {
    if (*(char *)(param_1 + 2) == '\x01') {
      uVar6 = (uVar3 ^ 1) & 1;
    }
    else {
      uVar6 = 0;
    }
    if (uVar6 != 0) {
      return 0x401;
    }
  }
  else {
    if (*(char *)(param_1 + 0x11) != '\0') {
      return 0x401;
    }
    if (*(char *)(param_1 + 2) == '\x01') {
      return 0x401;
    }
  }
  if (param_4 == 0) {
    return 0;
  }
  if (*(code **)(param_4 + 0x20) == (code *)0x0) {
    return 0x401;
  }
  iVar2 = (**(code **)(param_4 + 0x20))
                    (*(undefined4 *)(param_4 + 0x24),param_2,*(undefined4 *)(param_1 + 0x86c),
                     *(undefined4 *)(param_1 + 0x87c),*(undefined4 *)(param_1 + 0x870),
                     *(undefined4 *)(param_1 + 0x868),1 < uVar3 - 1,0,
                     *(undefined1 *)(param_1 + 0x11),uVar3,*(undefined1 *)(param_1 + 0x88a),
                     param_1 + 0x88c,1);
  if (iVar2 != 0) {
    return 0x401;
  }
  uVar3 = param_2[1];
  if (0 < (int)(2 - uVar3)) {
    uVar6 = FUN_00099df8(puVar5);
    uVar3 = param_2[1] + 0x20;
    *param_2 = uVar6;
  }
  param_2[1] = uVar3 - 2;
  if (*(char *)(param_1 + 0x14) == '\0') {
    return 0;
  }
  if (*(code **)(param_4 + 0x18) == (code *)0x0) {
    return 0;
  }
  cVar1 = *(char *)(param_1 + 2);
  iVar2 = *(int *)(param_1 + 0x870);
  if (cVar1 == '\x01') {
    iVar2 = iVar2 << 2;
  }
  else if (cVar1 == '\x02') {
    iVar2 = (iVar2 << 3) / 3;
  }
  else if (cVar1 == '\x03') {
    iVar2 = iVar2 << 1;
  }
  iVar2 = (**(code **)(param_4 + 0x18))
                    (*(undefined4 *)(param_4 + 0x1c),param_2,0x93,*(undefined4 *)(param_1 + 0x87c),
                     iVar2,*(char *)(param_1 + 0x14),*(undefined1 *)(param_1 + 1),0,
                     *(undefined1 *)(param_1 + 0x88a),param_1 + 0x88d);
joined_r0x00059438:
  if (iVar2 == 0) {
    return 0;
  }
  return 0x401;
}
