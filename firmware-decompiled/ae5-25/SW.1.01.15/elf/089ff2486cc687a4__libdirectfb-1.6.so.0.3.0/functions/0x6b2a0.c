// 功能：实现 IDirectFBVideoProvider_CreateFromBuffer：初始化、分配或创建对象并建立所需关联；调用 DirectGetInterface、direct_calloc、direct_messages_warn，使用字符串 "IDirectFBVideoProvider"，并访问全局量 LAB_0006b084_1，根据条件分支处理。
// 名称：IDirectFBVideoProvider_CreateFromBuffer
// 地址：0x6b2a0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int IDirectFBVideoProvider_CreateFromBuffer(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int local_6c [3];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  int *local_24;

  local_6c[0] = 0;
  if (*param_1 == 0) {
    return 0x192fa3ac;
  }
  local_28 = *(undefined4 *)(*param_1 + 4);
  local_24 = param_1;
  iVar1 = (*(code *)param_1[10])(param_1,0x40);
  if (iVar1 == 0) {
    local_6c[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_6c[1] = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    uStack_54 = local_6c[2];
    uStack_4c = local_6c[2];
    uStack_44 = local_6c[2];
    uStack_3c = local_6c[2];
    uStack_34 = local_6c[2];
    uStack_2c = local_6c[2];
    (*(code *)param_1[0xd])(param_1,0x40,0,local_6c + 1,0);
    iVar1 = DirectGetInterface(local_6c,"IDirectFBVideoProvider",0,DirectProbeInterface,local_6c + 1
                              );
    if (iVar1 == 0) {
      iVar2 = direct_calloc(1,0x88);
      if (iVar2 == 0) {
        direct_messages_warn
                  ("IDirectFBVideoProvider_CreateFromBuffer","idirectfbvideoprovider.c",0x175,
                   "out of memory");
      }
      *(undefined1 **)(iVar2 + 0x18) = &LAB_0006b084_1;
      *(undefined1 **)(iVar2 + 0x10) = &LAB_0006b274_1;
      *(undefined1 **)(iVar2 + 0x14) = &LAB_0006b068_1;
      *(undefined1 **)(iVar2 + 0x84) = &LAB_0006b15c_1;
      *(undefined1 **)(iVar2 + 0x1c) = &LAB_0006b1b4_1;
      *(undefined1 **)(iVar2 + 0x7c) = &LAB_0006b188_1;
      *(undefined1 **)(iVar2 + 0x80) = &LAB_0006b0a0_1;
      *(undefined1 **)(iVar2 + 0x2c) = &LAB_0006b0e4_1;
      *(undefined1 **)(iVar2 + 0x20) = &LAB_0006b0bc_1;
      *(undefined1 **)(iVar2 + 0x24) = &LAB_0006b268_1;
      *(undefined1 **)(iVar2 + 0x28) = &LAB_0006b0c8_1;
      *(undefined1 **)(iVar2 + 0x3c) = &LAB_0006b25c_1;
      *(undefined1 **)(iVar2 + 0x30) = &LAB_0006b0f0_1;
      *(undefined1 **)(iVar2 + 0x34) = &LAB_0006b280_1;
      *(undefined1 **)(iVar2 + 0x38) = &LAB_0006b110_1;
      *(undefined1 **)(iVar2 + 0x4c) = &LAB_0006b1fc_1;
      *(undefined1 **)(iVar2 + 0x40) = &LAB_0006b1e4_1;
      *(undefined1 **)(iVar2 + 0x44) = &LAB_0006b11c_1;
      *(undefined1 **)(iVar2 + 0x48) = &LAB_0006b1f0_1;
      *(undefined1 **)(iVar2 + 0x5c) = &LAB_0006b214_1;
      *(undefined1 **)(iVar2 + 0x50) = &LAB_0006b128_1;
      *(undefined1 **)(iVar2 + 0x54) = &LAB_0006b208_1;
      *(undefined1 **)(iVar2 + 0x58) = &LAB_0006b134_1;
      *(undefined1 **)(iVar2 + 0x70) = &LAB_0006b244_1;
      *(undefined1 **)(iVar2 + 0x60) = &LAB_0006b220_1;
      *(undefined1 **)(iVar2 + 0x68) = &LAB_0006b22c_1;
      *(undefined1 **)(iVar2 + 0x6c) = &LAB_0006b238_1;
      *(undefined1 **)(iVar2 + 0xc) = &LAB_0006b05c_1;
      *(undefined1 **)(iVar2 + 0x74) = &LAB_0006b1d8_1;
      *(undefined1 **)(iVar2 + 0x78) = &LAB_0006b250_1;
      *(undefined1 **)(iVar2 + 100) = &LAB_0006b150_1;
      iVar1 = (**(code **)(local_6c[0] + 0x14))(iVar2,param_1,param_2);
      if (iVar1 == 0) {
        *param_3 = iVar2;
        return 0;
      }
    }
  }
  return iVar1;
}
