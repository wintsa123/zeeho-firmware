// 功能：功能未能确认；可见对 gckEVENT_GetEvent、gckOS_GetProcessID 的调用。
// 名称：gckEVENT_Compose
// 地址：0xc057803c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckEVENT_Compose(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bStack_31;
  undefined4 *puStack_30;
  undefined4 auStack_2c [2];

  bStack_31 = 0xff;
  if (param_2 == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = gckEVENT_GetEvent(param_1,1,&bStack_31,4);
    if (((-1 < (int)uVar3) && (uVar3 = gckOS_GetProcessID(auStack_2c), -1 < (int)uVar3)) &&
       (uVar3 = gckEVENT_AllocateRecord(param_1,1,&puStack_30), puVar1 = puStack_30, -1 < (int)uVar3
       )) {
      puStack_30[2] = 0x11;
      uVar5 = param_2[7];
      puStack_30[0xe] = param_2[6];
      puStack_30[0xf] = uVar5;
      uVar5 = param_2[8];
      uVar4 = param_2[9];
      *puStack_30 = 0;
      puStack_30[10] = uVar5;
      puStack_30[0xb] = uVar4;
      puStack_30[0xc] = 0;
      puStack_30[0xd] = 0;
      puStack_30[0x52] = auStack_2c[0];
      if (param_2[0xc] != 0) {
        uVar3 = gckEVENT_AllocateRecord(param_1,1,&puStack_30);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        *puVar1 = puStack_30;
        puStack_30[2] = 0x11;
        uVar5 = param_2[0xb];
        puStack_30[0xe] = param_2[10];
        puStack_30[0xf] = uVar5;
        uVar5 = param_2[0xc];
        uVar4 = param_2[0xd];
        *puStack_30 = 0;
        puStack_30[10] = uVar5;
        puStack_30[0xb] = uVar4;
        puStack_30[0xc] = 0;
        puStack_30[0xd] = 0;
        puStack_30[0x52] = auStack_2c[0];
      }
      puVar2 = puStack_30;
      if (param_2[0xe] != 0) {
        uVar3 = gckEVENT_AllocateRecord(param_1,1,&puStack_30);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        *puVar2 = puStack_30;
        puStack_30[2] = 0x11;
        uVar5 = param_2[0xb];
        puStack_30[0xe] = param_2[10];
        puStack_30[0xf] = uVar5;
        uVar5 = param_2[0xe];
        uVar4 = param_2[0xf];
        *puStack_30 = 0;
        puStack_30[10] = uVar5;
        puStack_30[0xb] = uVar4;
        puStack_30[0xc] = 0;
        puStack_30[0xd] = 0;
        puStack_30[0x52] = auStack_2c[0];
      }
      *(undefined4 **)(param_1 + (uint)bStack_31 * 0x20 + 0x2c) = puVar1;
      uVar3 = gckHARDWARE_Compose(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),auStack_2c[0],
                                  *param_2,param_2[2],param_2[4],param_2[5],(uint)bStack_31);
      uVar3 = uVar3 & (int)uVar3 >> 0x1f;
    }
  }
  return uVar3;
}
