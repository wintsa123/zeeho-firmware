// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4，操作全局量 LAB_00097394，根据条件分支处理，包含循环遍历。
// 名称：FUN_00097372
// 地址：0x97372
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_00097372(byte *param_1,byte *param_2,int param_3)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;

  puVar1 = (undefined4 *)FUN_000986b4();
  *puVar1 = 0x16;
  pbVar2 = param_1;
  do {
    uVar6 = (uint)*param_2;
    uVar7 = 0;
    if (uVar6 == 0) {
LAB_00097394:
      *puVar1 = uVar7;
      return pbVar2;
    }
    if (param_1 + param_3 == pbVar2) {
      uVar7 = 0x22;
      goto LAB_00097394;
    }
    uVar5 = uVar6 - 0x30 & 0xff;
    if (9 < uVar5) {
      if (5 < (uVar6 | 0x20) - 0x61) {
        return (byte *)0x0;
      }
      uVar5 = (uVar6 | 0x20) - 0x57 & 0xff;
    }
    uVar6 = (uint)param_2[1];
    bVar4 = (byte)(uVar5 << 4);
    if ((uVar6 - 0x30 & 0xff) < 10) {
      bVar4 = bVar4 | (byte)(uVar6 - 0x30);
    }
    else if ((uVar6 | 0x20) - 0x61 < 6) {
      bVar4 = bVar4 | (char)(uVar6 | 0x20) + 0xa9U;
    }
    else {
      if ((uVar6 != 0x3a) && (uVar6 != 0)) {
        return (byte *)0x0;
      }
      bVar4 = (byte)((uVar5 << 4 & 0xff) >> 4);
    }
    pbVar3 = pbVar2 + 1;
    *pbVar2 = bVar4;
    if (uVar6 == 0) {
      param_2 = param_2 + 1;
    }
    else {
      param_2 = param_2 + 2;
    }
    pbVar2 = pbVar3;
    if (*param_2 == 0x3a) {
      param_2 = param_2 + 1;
    }
  } while( true );
}
