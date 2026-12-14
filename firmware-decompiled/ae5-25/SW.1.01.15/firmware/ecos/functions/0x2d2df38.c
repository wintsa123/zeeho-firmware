// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52、FUN_ram_02e6a5da、FUN_ram_02e472a8、FUN_ram_02d1adb8，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e85c2c，按多分支选择处理路径。
// 名称：FUN_ram_02d2df38
// 地址：0x2d2df38
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2df38(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (param_1 == 0x28) {
    switch(param_2) {
    case 5:
      iVar1 = *(int *)(unaff_gp + -0x2928);
      param_2 = 0;
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x2c) = 1;
      *(undefined4 *)(iVar1 + 0x14) = 8000;
      break;
    case 6:
      iVar1 = *(int *)(unaff_gp + -0x2928);
      param_2 = 2;
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x2c) = 1;
      *(undefined4 *)(iVar1 + 0x14) = 16000;
      break;
    case 7:
      iVar1 = *(int *)(unaff_gp + -0x2928);
      param_2 = 3;
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x2c) = 1;
      *(undefined4 *)(iVar1 + 0x14) = 24000;
      break;
    default:
      FUN_ram_02e6ac52("[%s]%s:",&DAT_ram_02e85c2c,"AUDE_CmdProcess");
      FUN_ram_02e6a5da("hf type is not need encode");
      break;
    case 0xf:
      iVar1 = *(int *)(unaff_gp + -0x2928);
      param_2 = 0xe;
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x2c) = 1;
      *(undefined4 *)(iVar1 + 0x14) = 32000;
      break;
    case 0x12:
      iVar1 = *(int *)(unaff_gp + -0x2928);
      param_2 = 0x11;
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x2c) = 1;
      *(undefined4 *)(iVar1 + 0x14) = 48000;
    }
  }
  else if (param_1 == 0x43) {
    if (param_2 == 0) {
      iVar1 = *(int *)(unaff_gp + -0x2928);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
    }
    else if ((param_2 == 1) && (*(int *)(*(int *)(unaff_gp + -0x2928) + 0x18) != 0)) {
      uVar2 = FUN_ram_02e472a8();
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 4));
      return uVar2;
    }
  }
  uVar2 = FUN_ram_02e472a8(param_1,param_2,param_3);
  return uVar2;
}
