// 功能：实现 png_convert_to_rfc1123_buffer：转换、编码或序列化数据；调用 FUN_0001724a、FUN_00017224，使用字符串 "+0000"，并访问全局量 DAT_00027fe0，根据条件分支处理。
// 名称：png_convert_to_rfc1123_buffer
// 地址：0x15068
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 png_convert_to_rfc1123_buffer(int param_1,ushort *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 extraout_r3;
  undefined1 uVar4;
  undefined1 extraout_r3_00;
  undefined1 extraout_r3_01;
  undefined1 extraout_r3_02;
  undefined1 extraout_r3_03;
  int iVar5;
  int iStack_20;
  undefined4 uStack_1c;

  if ((((param_1 == 0) || (9999 < *param_2)) || (0xb < (byte)param_2[1] - 1)) ||
     (((0x1e < *(byte *)((int)param_2 + 3) - 1 || (0x17 < (byte)param_2[2])) ||
      ((0x3b < *(byte *)((int)param_2 + 5) || (0x3c < (byte)param_2[3])))))) {
    uVar1 = 0;
  }
  else {
    iVar5 = (int)&uStack_1c + 1;
    iStack_20 = param_1;
    uStack_1c = param_2;
    uVar1 = FUN_0001724a(&iStack_20,iVar5,1);
    uVar2 = FUN_00017224(param_1,0x1d,0,uVar1);
    uVar4 = extraout_r3;
    uVar3 = uVar2;
    if (uVar2 < 0x1c) {
      uVar3 = uVar2 + 1;
      uVar4 = 0x20;
    }
    if (uVar2 < 0x1c) {
      *(undefined1 *)(param_1 + uVar2) = uVar4;
    }
    uVar2 = FUN_00017224(param_1,0x1d,uVar3,&DAT_00027fe0 + (byte)param_2[1]);
    uVar4 = extraout_r3_00;
    uVar3 = uVar2;
    if (uVar2 < 0x1c) {
      uVar3 = uVar2 + 1;
      uVar4 = 0x20;
    }
    if (uVar2 < 0x1c) {
      *(undefined1 *)(param_1 + uVar2) = uVar4;
    }
    uVar1 = FUN_0001724a(&iStack_20,iVar5,1,*param_2);
    uVar2 = FUN_00017224(param_1,0x1d,uVar3,uVar1);
    uVar4 = extraout_r3_01;
    uVar3 = uVar2;
    if (uVar2 < 0x1c) {
      uVar3 = uVar2 + 1;
      uVar4 = 0x20;
    }
    if (uVar2 < 0x1c) {
      *(undefined1 *)(param_1 + uVar2) = uVar4;
    }
    uVar1 = FUN_0001724a(&iStack_20,iVar5,2,(char)param_2[2]);
    uVar2 = FUN_00017224(param_1,0x1d,uVar3,uVar1);
    uVar4 = extraout_r3_02;
    uVar3 = uVar2;
    if (uVar2 < 0x1c) {
      uVar3 = uVar2 + 1;
      uVar4 = 0x3a;
    }
    if (uVar2 < 0x1c) {
      *(undefined1 *)(param_1 + uVar2) = uVar4;
    }
    uVar1 = FUN_0001724a(&iStack_20,iVar5,2,*(undefined1 *)((int)param_2 + 5));
    uVar2 = FUN_00017224(param_1,0x1d,uVar3,uVar1);
    uVar4 = extraout_r3_03;
    uVar3 = uVar2;
    if (uVar2 < 0x1c) {
      uVar3 = uVar2 + 1;
      uVar4 = 0x3a;
    }
    if (uVar2 < 0x1c) {
      *(undefined1 *)(param_1 + uVar2) = uVar4;
    }
    uVar1 = FUN_0001724a(&iStack_20,iVar5,2,(char)param_2[3]);
    uVar1 = FUN_00017224(param_1,0x1d,uVar3,uVar1);
    FUN_00017224(param_1,0x1d,uVar1," +0000");
    uVar1 = 1;
  }
  return uVar1;
}
