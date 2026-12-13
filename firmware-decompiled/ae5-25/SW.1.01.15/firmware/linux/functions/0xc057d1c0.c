// 功能：功能未能确认；可见对 gckOS_ReadRegisterEx、gckOS_WriteRegisterEx 的调用。
// 名称：gckHARDWARE_ProfileEngine2D
// 地址：0xc057d1c0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckHARDWARE_ProfileEngine2D(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = gckOS_ReadRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x438,param_2,
                     param_4);
  if ((((-1 < (int)uVar1) &&
       (uVar1 = gckOS_WriteRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,0xb0000
                          ), -1 < (int)uVar1)) &&
      (uVar1 = gckOS_ReadRegisterEx
                         (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x454,
                          param_2 + 4,param_4), -1 < (int)uVar1)) &&
     (uVar1 = gckOS_WriteRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,0xf0000),
     -1 < (int)uVar1)) {
    uVar1 = gckOS_WriteRegisterEx
                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,0);
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  return uVar1;
}
