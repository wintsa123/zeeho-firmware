// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00299a5c、FUN_003e7ce4，操作全局量 LAB_0029a000、LAB_0029a02c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00299fb8
// 地址：0x299fb8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00299fb8(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;

  iVar1 = FUN_00299a5c();
  if (iVar1 == 0) {
    return 0;
  }
  uVar7 = param_1[3];
  uVar6 = (uint)param_1[2] >> 1;
  param_1[2] = uVar6;
  if (uVar7 < uVar6) {
    uVar4 = uVar7;
  }
  else {
    param_1[3] = uVar7 - uVar6;
    uVar4 = uVar7 - uVar6;
  }
  uVar2 = uVar6;
  if (uVar6 < 0x1000000) {
    pbVar3 = (byte *)*param_1;
    do {
      while( true ) {
        uVar2 = uVar2 << 8;
        uVar4 = uVar4 * 0x100;
        pbVar5 = pbVar3 + 1;
        param_1[2] = uVar2;
        param_1[3] = uVar4;
        if ((byte *)param_1[1] <= pbVar3) break;
        *param_1 = pbVar5;
        uVar4 = uVar4 | *pbVar3;
        param_1[3] = uVar4;
LAB_0029a000:
        pbVar3 = pbVar5;
        if (0xffffff < uVar2) goto LAB_0029a02c;
      }
      pbVar5 = pbVar3;
      if (uVar4 != 0) goto LAB_0029a000;
      uVar4 = 1;
      param_1[3] = 1;
      param_1[4] = 1;
    } while (uVar2 < 0x1000000);
  }
LAB_0029a02c:
  if (1 < iVar1) {
    uVar2 = uVar2 >> (iVar1 - 1U & 0xff);
    param_1[2] = uVar2;
    uVar8 = FUN_003e7ce4(uVar4,uVar2);
    uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
    param_1[3] = uVar4;
    if (uVar2 < 0x1000000) {
      pbVar3 = (byte *)*param_1;
      do {
        uVar2 = uVar2 << 8;
        uVar4 = uVar4 * 0x100;
        pbVar5 = pbVar3 + 1;
        param_1[2] = uVar2;
        param_1[3] = uVar4;
        if (pbVar3 < (byte *)param_1[1]) {
          *param_1 = pbVar5;
          uVar4 = uVar4 | *pbVar3;
          param_1[3] = uVar4;
        }
        else {
          pbVar5 = pbVar3;
          if (uVar4 == 0) {
            uVar4 = 1;
            param_1[3] = 1;
            param_1[4] = 1;
          }
        }
        pbVar3 = pbVar5;
      } while (uVar2 < 0x1000000);
    }
    iVar1 = (1 << (iVar1 - 1U & 0xff)) + (int)uVar8;
  }
  if (uVar7 < uVar6) {
    iVar1 = -iVar1;
  }
  return iVar1;
}
