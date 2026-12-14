// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1a7a0、FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02e5e4a0，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4ad20
// 地址：0x2e4ad20
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4ad20(int param_1)

{
  uint uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int unaff_gp;
  undefined8 uVar4;
  undefined8 uVar5;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar4 = FUN_ram_02d1a7a0();
  if (2 < param_1 - 1U) {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Wait_DecEndingDone",
                     0xb24);
    FUN_ram_02e6869e("wrong mediaType:%d\n",param_1);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0xfffffff6;
  }
  do {
    uVar1 = FUN_ram_02e5e4a0(0x15);
    if (param_1 == 2) {
      uVar2 = (ushort)(uVar1 >> 1);
LAB_ram_02e4adb6:
      uVar1 = (uint)uVar2;
    }
    else if (param_1 == 3) {
      uVar2 = (ushort)(uVar1 >> 2);
      goto LAB_ram_02e4adb6;
    }
    if ((uVar1 & 1) != 0) {
      FUN_ram_02e5ce9c(param_1,0);
      uVar3 = 0;
      goto LAB_ram_02e4add6;
    }
    FUN_ram_02e5c192(1);
    uVar5 = FUN_ram_02d1a7a0();
    uVar1 = (uint)uVar5 - (int)uVar4;
    if (((int)((ulonglong)uVar5 >> 0x20) - (int)((ulonglong)uVar4 >> 0x20) !=
         (uint)((uint)uVar5 < uVar1)) || (2999 < uVar1)) {
      FUN_ram_02e6869e("== AUDIF_Wait_EndingDone Timeout ==\n");
      uVar3 = 0xfffffffe;
LAB_ram_02e4add6:
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
      return uVar3;
    }
  } while( true );
}
