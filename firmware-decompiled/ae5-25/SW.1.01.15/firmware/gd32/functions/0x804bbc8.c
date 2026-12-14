// 功能：为 0x804b298 和 0x804b88c 格式化单个非浮点字段，按转换字符消耗可变参数，经第四参数回调输出。返回字段宽度与实际长度的较大值，失败返回 -1，伪代码的指针返回类型不可靠。
// 名称：FUN_0804bbc8
// 地址：0x804bbc8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

code * FUN_0804bbc8(undefined4 param_1,uint *param_2,undefined4 param_3,code *param_4,int *param_5)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  char *pcVar14;
  code *local_24;

  bVar2 = (byte)param_2[6];
  pcVar7 = (char *)((int)param_2 + 0x43);
  local_24 = param_4;
  if (0x78 < bVar2) {
switchD_0804bc04_caseD_65:
    *(byte *)((int)param_2 + 0x42) = bVar2;
LAB_0804bc70:
    pcVar7 = (char *)((int)param_2 + 0x42);
    uVar9 = 1;
LAB_0804bdbc:
    param_2[4] = uVar9;
    *(undefined1 *)((int)param_2 + 0x43) = 0;
    goto LAB_0804bd18;
  }
  if (bVar2 < 99) {
    if (bVar2 == 0) goto LAB_0804bd9a;
    if (bVar2 == 0x58) {
      pcVar5 = "0123456789ABCDEF";
      *(undefined1 *)((int)param_2 + 0x45) = 0x58;
      goto LAB_0804bd3c;
    }
    goto switchD_0804bc04_caseD_65;
  }
  // 0x804bc04 通过 0x804bc08 起的 22 项指针表选择 c 至 x 分支。
  switch(bVar2) {
  case 99:
    uVar8 = *(undefined4 *)*param_5;
    *param_5 = (int)((undefined4 *)*param_5 + 1);
    *(char *)((int)param_2 + 0x42) = (char)uVar8;
    goto LAB_0804bc70;
  case 100:
  case 0x69:
    uVar11 = *param_2;
    puVar10 = (uint *)*param_5;
    if ((int)(uVar11 << 0x18) < 0) {
      uVar9 = *puVar10;
      *param_5 = (int)(puVar10 + 1);
    }
    else {
      uVar9 = *puVar10;
      *param_5 = (int)(puVar10 + 1);
      if ((uVar11 & 0x40) != 0) {
        uVar9 = (uint)(short)uVar9;
      }
    }
    if ((int)uVar9 < 0) {
      uVar9 = -uVar9;
      *(undefined1 *)((int)param_2 + 0x43) = 0x2d;
    }
    pcVar5 = "0123456789ABCDEF";
    uVar11 = 10;
    goto LAB_0804bcca;
  default:
    goto switchD_0804bc04_caseD_65;
  // %n 写回累计长度，本字段没有文本。
  case 0x6e:
    puVar12 = (undefined4 *)*param_5;
    uVar11 = *param_2;
    uVar9 = param_2[5];
    *param_5 = (int)(puVar12 + 1);
    puVar10 = (uint *)*puVar12;
    if (((int)(uVar11 << 0x18) < 0) || (-1 < (int)(uVar11 << 0x19))) {
      *puVar10 = uVar9;
    }
    else {
      *(short *)puVar10 = (short)uVar9;
    }
LAB_0804bd9a:
    param_2[4] = 0;
    goto LAB_0804bd18;
  case 0x6f:
  case 0x75:
    puVar10 = (uint *)*param_5;
    uVar9 = *param_2;
    *param_5 = (int)(puVar10 + 1);
    if (((int)(uVar9 << 0x18) < 0) || (-1 < (int)(uVar9 << 0x19))) {
      uVar9 = *puVar10;
    }
    else {
      uVar9 = (uint)(ushort)*puVar10;
    }
    pcVar5 = "0123456789ABCDEF";
    if (bVar2 == 0x6f) {
      uVar11 = 8;
    }
    else {
      uVar11 = 10;
    }
    break;
  case 0x70:
    *param_2 = *param_2 | 0x20;
  case 0x78:
    pcVar5 = "0123456789abcdef";
    *(undefined1 *)((int)param_2 + 0x45) = 0x78;
LAB_0804bd3c:
    uVar11 = *param_2;
    uVar9 = *(uint *)*param_5;
    *param_5 = (int)((uint *)*param_5 + 1);
    if ((-1 < (int)(uVar11 << 0x18)) && ((int)(uVar11 << 0x19) < 0)) {
      uVar9 = uVar9 & 0xffff;
    }
    if ((int)(uVar11 << 0x1f) < 0) {
      *param_2 = uVar11 | 0x20;
    }
    if (uVar9 == 0) {
      *param_2 = *param_2 & 0xffffffdf;
    }
    uVar11 = 0x10;
    break;
  // %s 在精度上限内找结束符，按实际长度输出。
  case 0x73:
    puVar12 = (undefined4 *)*param_5;
    *param_5 = (int)(puVar12 + 1);
    pcVar7 = (char *)*puVar12;
    iVar3 = FUN_08011210(pcVar7,0,param_2[1],puVar12,param_1,param_2,param_3);
    if (iVar3 != 0) {
      param_2[1] = iVar3 - (int)pcVar7;
    }
    uVar9 = param_2[1];
    goto LAB_0804bdbc;
  }
  *(undefined1 *)((int)param_2 + 0x43) = 0;
LAB_0804bcca:
  uVar13 = param_2[1];
  param_2[2] = uVar13;
  if (-1 < (int)uVar13) {
    *param_2 = *param_2 & 0xfffffffb;
  }
  pcVar14 = pcVar7;
  if ((uVar9 != 0) || (uVar13 != 0)) {
    do {
      pcVar14 = pcVar14 + -1;
      *pcVar14 = pcVar5[uVar9 - uVar11 * (uVar9 / uVar11)];
      bVar1 = uVar11 <= uVar9;
      uVar9 = uVar9 / uVar11;
    } while (bVar1);
  }
  if (((uVar11 == 8) && ((int)(*param_2 << 0x1f) < 0)) && ((int)param_2[1] <= (int)param_2[4])) {
    pcVar14[-1] = '0';
    pcVar14 = pcVar14 + -1;
  }
  param_2[4] = (int)pcVar7 - (int)pcVar14;
  pcVar7 = pcVar14;
LAB_0804bd18:
  iVar3 = FUN_0804baec(param_1,param_2,&local_24,param_3,param_4);
  if ((iVar3 == -1) || (iVar3 = (*param_4)(param_1,param_3,pcVar7,param_2[4]), iVar3 == -1)) {
LAB_0804bd2c:
    pcVar4 = (code *)0xffffffff;
  }
  else {
    if ((int)(*param_2 << 0x1e) < 0) {
      for (iVar3 = 0; iVar3 < (int)(param_2[3] - (int)local_24); iVar3 = iVar3 + 1) {
        iVar6 = (*param_4)(param_1,param_3,(int)param_2 + 0x19,1);
        if (iVar6 == -1) goto LAB_0804bd2c;
      }
    }
    pcVar4 = (code *)param_2[3];
    if ((int)param_2[3] < (int)local_24) {
      pcVar4 = local_24;
    }
  }
  return pcVar4;
}
