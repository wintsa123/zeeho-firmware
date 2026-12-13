// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f8dec
// 地址：0xf8dec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_000f8dec(undefined4 param_1,int param_2,int param_3,uint param_4,uint param_5,
                 undefined4 param_6,int param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint local_48;
  byte bStack_39;
  byte local_38 [16];
  undefined *local_28;
  undefined4 local_24;
  int local_20;
  int iStack_1c;
  uint uStack_18;

  local_28 = &DAT_00111206;
  uVar6 = param_3 - param_4 & 0xffff;
  local_24 = param_1;
  local_20 = param_2;
  iStack_1c = param_3;
  uStack_18 = param_4;
  if ((((uVar6 == 0) || ((param_4 & 0xf) != 0)) || (param_2 == 0)) ||
     (local_48 = param_4, param_7 == 0)) {
    local_48 = 0xffff;
  }
  else {
    for (; param_5 != 0; param_5 = param_5 - 1 & 0xffff) {
      if (uVar6 < 0x10) {
        if (uVar6 != 0) {
          local_38[4] = 0;
          local_38[5] = 0;
          local_38[6] = 0;
          local_38[7] = 0;
          local_38[0] = 0;
          local_38[1] = 0;
          local_38[2] = 0;
          local_38[3] = 0;
          local_38[8] = 0;
          local_38[9] = 0;
          local_38[10] = 0;
          local_38[0xb] = 0;
          local_38[0xc] = 0;
          local_38[0xd] = 0;
          local_38[0xe] = 0;
          local_38[0xf] = 0;
          (*(code *)0x1188)(local_38,uVar6,local_20 + local_48);
          pbVar4 = &bStack_39;
          pbVar3 = (byte *)(param_7 + -1);
          pbVar2 = (byte *)(param_7 + -1);
          iVar5 = 8;
          do {
            pbVar1 = pbVar4 + 1;
            pbVar4 = pbVar4 + 2;
            pbVar2[1] = *pbVar1 ^ pbVar3[1];
            pbVar3 = pbVar3 + 2;
            pbVar2 = pbVar2 + 2;
            *pbVar2 = *pbVar4 ^ *pbVar3;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          (*(code *)0x654c6675)(param_7,param_7,param_6);
          local_48 = local_48 + uVar6 & 0xffff;
        }
        goto LAB_000f8ec0;
      }
      pbVar3 = (byte *)(local_20 + local_48 + -1);
      pbVar2 = (byte *)(param_7 + -1);
      pbVar4 = (byte *)(param_7 + -1);
      iVar5 = 8;
      do {
        pbVar1 = pbVar3 + 1;
        pbVar3 = pbVar3 + 2;
        pbVar4[1] = *pbVar1 ^ pbVar2[1];
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
        *pbVar4 = *pbVar3 ^ *pbVar2;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      (*(code *)0x654c6675)(param_7,param_7,param_6);
      local_48 = local_48 + 0x10 & 0xffff;
      uVar6 = uVar6 - 0x10 & 0xffff;
    }
    if (uVar6 == 0) {
LAB_000f8ec0:
      (*(code *)0x1188)(local_24,4,param_7,0x10);
    }
  }
  if (local_28 != &DAT_00111206) {
    thunk_EXT_FUN_10000fc2();
  }
  return local_48;
}
