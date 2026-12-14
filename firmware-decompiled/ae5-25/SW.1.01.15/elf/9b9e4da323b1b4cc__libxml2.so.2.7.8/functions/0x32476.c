// 功能：实现 xmlParserAddNodeInfo：设置、写入或发送数据；调用 xmlParserFindNodeInfoIndex、xmlErrMemory，使用字符串 "failed to allocate buffer "，根据条件分支处理，包含循环遍历。
// 名称：xmlParserAddNodeInfo
// 地址：0x32476
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParserAddNodeInfo(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;

  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    uVar9 = xmlParserFindNodeInfoIndex(param_1 + 0x48,*param_2);
    uVar1 = (uint)uVar9;
    iVar3 = *(int *)(param_1 + 0x50);
    if ((uVar1 < *(uint *)(param_1 + 0x4c)) &&
       ((iVar3 != 0 &&
        (puVar5 = (undefined4 *)(iVar3 + uVar1 * 0x14),
        (int)((ulonglong)uVar9 >> 0x20) == *(int *)(iVar3 + uVar1 * 0x14))))) {
      uVar2 = param_2[1];
      uVar4 = param_2[2];
      uVar6 = param_2[3];
      *puVar5 = *param_2;
      puVar5[1] = uVar2;
      puVar5[2] = uVar4;
      puVar5[3] = uVar6;
      puVar5[4] = param_2[4];
    }
    else {
      if (*(uint *)(param_1 + 0x48) < *(uint *)(param_1 + 0x4c) + 1) {
        if (*(uint *)(param_1 + 0x48) == 0) {
          *(undefined4 *)(param_1 + 0x48) = 2;
        }
        if (iVar3 == 0) {
          iVar3 = (*xmlMalloc)(*(int *)(param_1 + 0x48) * 0x28);
        }
        else {
          iVar3 = (*xmlRealloc)(iVar3);
        }
        if (iVar3 == 0) {
          xmlErrMemory(param_1,"failed to allocate buffer\n");
          return;
        }
        *(int *)(param_1 + 0x50) = iVar3;
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) << 1;
      }
      uVar8 = *(uint *)(param_1 + 0x4c);
      iVar3 = *(int *)(param_1 + 0x50);
      if (uVar1 != uVar8) {
        for (uVar7 = uVar8; uVar1 < uVar7; uVar7 = uVar7 - 1) {
          puVar5 = (undefined4 *)(uVar7 * 0x14 + iVar3);
          *puVar5 = puVar5[-5];
          puVar5[1] = puVar5[-4];
          puVar5[2] = puVar5[-3];
          puVar5[3] = puVar5[-2];
          puVar5[4] = puVar5[-1];
        }
      }
      puVar5 = (undefined4 *)(uVar1 * 0x14 + iVar3);
      uVar2 = param_2[1];
      uVar4 = param_2[2];
      uVar6 = param_2[3];
      *puVar5 = *param_2;
      puVar5[1] = uVar2;
      puVar5[2] = uVar4;
      puVar5[3] = uVar6;
      puVar5[4] = param_2[4];
      *(uint *)(param_1 + 0x4c) = uVar8 + 1;
    }
  }
  return;
}
