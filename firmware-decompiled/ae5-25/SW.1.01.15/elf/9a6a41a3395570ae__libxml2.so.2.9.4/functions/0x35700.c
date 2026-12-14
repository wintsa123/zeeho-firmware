// 功能：实现 xmlParserAddNodeInfo：设置、写入或发送数据；调用 xmlParserFindNodeInfoIndex、xmlErrMemory，使用字符串 "failed to allocate buffer "，并访问全局量 LAB_000357fa，根据条件分支处理。
// 名称：xmlParserAddNodeInfo
// 地址：0x35700
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParserAddNodeInfo(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined8 uVar13;

  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    return;
  }
  uVar13 = xmlParserFindNodeInfoIndex(param_1 + 0x48,*param_2);
  uVar1 = (uint)uVar13;
  uVar9 = *(uint *)(param_1 + 0x4c);
  if (uVar1 < uVar9) {
    iVar2 = *(int *)(param_1 + 0x50);
    if (iVar2 == 0) {
      uVar3 = *(uint *)(param_1 + 0x48);
      if (uVar9 + 1 <= uVar3) goto LAB_000357fa;
      if (uVar3 == 0) goto LAB_000357e6;
LAB_00035806:
      iVar4 = uVar3 * 0x28;
LAB_0003575a:
      if (iVar2 == 0) goto LAB_000357ee;
      iVar2 = (*xmlRealloc)();
      goto LAB_00035766;
    }
    puVar11 = (undefined4 *)(iVar2 + uVar1 * 0x14);
    if ((int)((ulonglong)uVar13 >> 0x20) == *(int *)(iVar2 + uVar1 * 0x14)) {
      uVar5 = param_2[1];
      uVar6 = param_2[2];
      uVar7 = param_2[3];
      *puVar11 = *param_2;
      puVar11[1] = uVar5;
      puVar11[2] = uVar6;
      puVar11[3] = uVar7;
      puVar11[4] = param_2[4];
      return;
    }
    uVar3 = *(uint *)(param_1 + 0x48);
    uVar12 = uVar9 + 1;
    if (uVar3 < uVar12) goto LAB_0003574e;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x48);
    uVar12 = uVar9 + 1;
    iVar2 = *(int *)(param_1 + 0x50);
    if (uVar3 < uVar12) {
LAB_0003574e:
      if (uVar3 != 0) goto LAB_00035806;
      iVar4 = 0x50;
      *(undefined4 *)(param_1 + 0x48) = 2;
      goto LAB_0003575a;
    }
    if (iVar2 != 0) {
      puVar11 = (undefined4 *)(uVar1 * 0x14 + iVar2);
      goto LAB_000357c8;
    }
LAB_000357fa:
    if (uVar3 == 0) {
LAB_000357e6:
      iVar4 = 0x50;
      *(undefined4 *)(param_1 + 0x48) = 2;
    }
    else {
      iVar4 = uVar3 * 0x28;
    }
LAB_000357ee:
    iVar2 = (*xmlMalloc)(iVar4);
LAB_00035766:
    if (iVar2 == 0) {
      xmlErrMemory(param_1,"failed to allocate buffer\n");
      return;
    }
    uVar9 = *(uint *)(param_1 + 0x4c);
    uVar12 = uVar9 + 1;
    puVar11 = (undefined4 *)(uVar1 * 0x14 + iVar2);
    *(int *)(param_1 + 0x50) = iVar2;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) << 1;
    if ((uVar1 == uVar9) || (uVar9 <= uVar1)) goto LAB_000357c8;
  }
  puVar10 = (undefined4 *)(uVar9 * 0x14 + iVar2);
  do {
    puVar8 = puVar10 + -5;
    *puVar10 = *puVar8;
    puVar10[1] = puVar10[-4];
    puVar10[2] = puVar10[-3];
    puVar10[3] = puVar10[-2];
    puVar10[4] = puVar10[-1];
    puVar10 = puVar8;
  } while ((undefined4 *)(uVar1 * 0x14 + iVar2) != puVar8);
LAB_000357c8:
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  *puVar11 = *param_2;
  puVar11[1] = uVar5;
  puVar11[2] = uVar6;
  puVar11[3] = uVar7;
  puVar11[4] = param_2[4];
  *(uint *)(param_1 + 0x4c) = uVar12;
  return;
}
