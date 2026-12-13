// 功能：功能未能确认；可见对 mmioset 的调用。
// 名称：sock_read_iter
// 地址：0xc06162cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_read_iter(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_28;
  int *piStack_24;

  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0x78);
  mmioset(auStack_50,0,0x2c);
  uStack_48 = *param_2;
  uStack_44 = param_2[1];
  uStack_40 = param_2[2];
  uStack_3c = param_2[3];
  uStack_38 = param_2[4];
  uStack_34 = param_2[5];
  if (*(int *)(iVar2 + 0x1c) << 0x14 < 0) {
    uStack_28 = 0x40;
  }
  if (param_1[3] == 0 && param_1[2] == 0) {
    uVar1 = 0;
    if (param_2[2] != 0) {
      piStack_24 = param_1;
      uVar1 = (**(code **)(*(int *)(iVar3 + 0x18) + 0x3c))(iVar3,auStack_50,uStack_40,uStack_28);
      *param_2 = uStack_48;
      param_2[1] = uStack_44;
      param_2[2] = uStack_40;
      param_2[3] = uStack_3c;
      param_2[4] = uStack_38;
      param_2[5] = uStack_34;
    }
  }
  else {
    uVar1 = 0xffffffe3;
  }
  return uVar1;
}
