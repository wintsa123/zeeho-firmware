// 功能：QCA6125 补丁 0x3376c，检查剩余长度、16 字节对齐和输入指针，逐块处理数据并在完成时回填结果，参数不符时返回 0xffff。
// 名称：FUN_000f8dec
// 地址：0xf8dec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3376c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000f8dec(undefined4 param_1,int param_2,int param_3,uint param_4,uint param_5,
                 undefined4 param_6,int param_7)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uStack_48;
  byte bStack_39;
  byte abStack_38 [16];
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  uint uStack_18;

  iVar2 = *_DAT_00033b60;
  uVar7 = param_3 - param_4 & 0xffff;
  iStack_28 = iVar2;
  uStack_24 = param_1;
  iStack_20 = param_2;
  iStack_1c = param_3;
  uStack_18 = param_4;
  if ((((uVar7 == 0) || ((param_4 & 0xf) != 0)) || (param_2 == 0)) ||
     (uStack_48 = param_4, param_7 == 0)) {
    uStack_48 = _DAT_00033b64;
  }
  else {
    for (; param_5 != 0; param_5 = param_5 - 1 & 0xffff) {
      if (uVar7 < 0x10) {
        if (uVar7 != 0) {
          abStack_38[4] = 0;
          abStack_38[5] = 0;
          abStack_38[6] = 0;
          abStack_38[7] = 0;
          abStack_38[0] = 0;
          abStack_38[1] = 0;
          abStack_38[2] = 0;
          abStack_38[3] = 0;
          abStack_38[8] = 0;
          abStack_38[9] = 0;
          abStack_38[10] = 0;
          abStack_38[0xb] = 0;
          abStack_38[0xc] = 0;
          abStack_38[0xd] = 0;
          abStack_38[0xe] = 0;
          abStack_38[0xf] = 0;
          (*(code *)*_DAT_00033b6c)(abStack_38,uVar7,iStack_20 + uStack_48);
          pbVar5 = &bStack_39;
          pbVar4 = (byte *)(param_7 + -1);
          pbVar3 = (byte *)(param_7 + -1);
          iVar6 = 8;
          do {
            pbVar1 = pbVar5 + 1;
            pbVar5 = pbVar5 + 2;
            pbVar3[1] = *pbVar1 ^ pbVar4[1];
            pbVar4 = pbVar4 + 2;
            pbVar3 = pbVar3 + 2;
            *pbVar3 = *pbVar5 ^ *pbVar4;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          (*(code *)*_DAT_00033b68)(param_7,param_7,param_6);
          uStack_48 = uStack_48 + uVar7 & 0xffff;
        }
        goto LAB_00033840;
      }
      pbVar4 = (byte *)(iStack_20 + uStack_48 + -1);
      pbVar3 = (byte *)(param_7 + -1);
      pbVar5 = (byte *)(param_7 + -1);
      iVar6 = 8;
      do {
        pbVar1 = pbVar4 + 1;
        pbVar4 = pbVar4 + 2;
        pbVar5[1] = *pbVar1 ^ pbVar3[1];
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
        *pbVar5 = *pbVar4 ^ *pbVar3;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      (*(code *)*_DAT_00033b68)(param_7,param_7,param_6);
      uStack_48 = uStack_48 + 0x10 & 0xffff;
      uVar7 = uVar7 - 0x10 & 0xffff;
    }
    if (uVar7 == 0) {
LAB_00033840:
      (*(code *)*_DAT_00033b6c)(uStack_24,4,param_7,0x10);
    }
  }
  if (iStack_28 != iVar2) {
    func_0x00055410();
  }
  return uStack_48;
}
